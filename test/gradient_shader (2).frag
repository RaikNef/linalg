#version 130

uniform float minVal;
uniform float maxVal;
uniform sampler2D texture;
uniform vec2 resolution;






void main() {
    vec2 uv = gl_FragCoord.xy / resolution;
    
    // Получаем значение интенсивности из текстуры
    float value = texture2D(texture, uv).r;

    // Нормализуем значение в пределах minVal и maxVal
    float t = (value - minVal) / (maxVal - minVal);
    float hue = mod(t * 240.0, 240.0); 
    // Интерполяция между красным и фиолетовым цветом
    vec3 color = mix(vec3(1.0, 0.0, 0.0), vec3(0.5, 0.0, 0.5), hue * 60);

    gl_FragColor = vec4(color, 1.0);
}
