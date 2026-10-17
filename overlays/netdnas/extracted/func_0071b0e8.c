void func_0071b0e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0071b0e8: addiu $sp, $sp, -0x90
    v0 = 0x75 << 16;                                            // 0x0071b0ec: lui $v0, 0x75
    v1 = 0x75 << 16;                                            // 0x0071b0f0: lui $v1, 0x75
    t3 = sp + 0x40;                                             // 0x0071b0f4: addiu $t3, $sp, 0x40
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x0071b0f8: sd $s2, 0x70($sp)
    s2 = sp + 0x10;                                             // 0x0071b0fc: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x0071b100: sd $s3, 0x78($sp)
    s3 = t0;                                                    // 0x0071b104: move $s3, $t0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x0071b108: sd $s4, 0x80($sp)
    s4 = sp + 0x50;                                             // 0x0071b10c: addiu $s4, $sp, 0x50
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x0071b110: sd $s0, 0x60($sp)
    t1 = 0x75 << 16;                                            // 0x0071b114: lui $t1, 0x75
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x0071b118: sd $s1, 0x68($sp)
    t0 = 0;                                                     // 0x0071b11c: move $t0, $zero
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x0071b120: sd $ra, 0x88($sp)
    t6 = 0x0074ff48;  // v0 + -0xb8                             // 0x0071b124: addiu $t6, $v0, -0xb8
    /* ldl $t2, 7($t6) */                                       // 0x0071b128: ldl $t2, 7($t6)
    /* ldr $t2, 0($t6) */                                       // 0x0071b12c: ldr $t2, 0($t6)
    t4 = g_0074ff50;  // Global at 0x0074ff50                   // 0x0071b130: lw $t4, 8($t6)
    /* sdl $t2, 7($sp) */                                       // 0x0071b134: sdl $t2, 7($sp)
    /* sdr $t2, 0($sp) */                                       // 0x0071b138: sdr $t2, 0($sp)
    *(uint32_t*)((sp) + 8) = t4;                                // 0x0071b13c: sw $t4, 8($sp)
    t5 = 0x0074ff58;  // v1 + -0xa8                             // 0x0071b140: addiu $t5, $v1, -0xa8
    /* ldl $v0, 7($t5) */                                       // 0x0071b144: ldl $v0, 7($t5)
    /* ldr $v0, 0($t5) */                                       // 0x0071b148: ldr $v0, 0($t5)
    /* sdl $v0, 7($t3) */                                       // 0x0071b14c: sdl $v0, 7($t3)
    /* sdr $v0, 0($t3) */                                       // 0x0071b150: sdr $v0, 0($t3)
    t2 = a0;                                                    // 0x0071b154: move $t2, $a0
    a0 = 0x0074ff60;  // t1 + -0xa0                             // 0x0071b158: addiu $a0, $t1, -0xa0
    /* ldl $t6, 7($a0) */                                       // 0x0071b15c: ldl $t6, 7($a0)
    /* ldr $t6, 0($a0) */                                       // 0x0071b160: ldr $t6, 0($a0)
    /* sdl $t6, 7($s4) */                                       // 0x0071b164: sdl $t6, 7($s4)
    /* sdr $t6, 0($s4) */                                       // 0x0071b168: sdr $t6, 0($s4)
    /* nop */                                                   // 0x0071b16c: nop 
label_0x71b170:
    v0 = t2 + t0;                                               // 0x0071b170: addu $v0, $t2, $t0
    a0 = s2 + t0;                                               // 0x0071b174: addu $a0, $s2, $t0
    v1 = *(uint8_t*)(v0);                                       // 0x0071b178: lbu $v1, 0($v0)
    t0 = t0 + 1;                                                // 0x0071b17c: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x0071b180: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x71b170;                           // 0x0071b184: bnez $v0, 0x71b170
    *(uint8_t*)(a0) = v1;                                       // 0x0071b188: sb $v1, 0($a0)
    t1 = sp + 0x18;                                             // 0x0071b18c: addiu $t1, $sp, 0x18
    t0 = 0;                                                     // 0x0071b190: move $t0, $zero
    /* nop */                                                   // 0x0071b194: nop 
label_0x71b198:
    v0 = a1 + t0;                                               // 0x0071b198: addu $v0, $a1, $t0
    a0 = t1 + t0;                                               // 0x0071b19c: addu $a0, $t1, $t0
    v1 = *(uint8_t*)(v0);                                       // 0x0071b1a0: lbu $v1, 0($v0)
    t0 = t0 + 1;                                                // 0x0071b1a4: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x0071b1a8: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x71b198;                           // 0x0071b1ac: bnez $v0, 0x71b198
    *(uint8_t*)(a0) = v1;                                       // 0x0071b1b0: sb $v1, 0($a0)
    t0 = sp + 0x20;                                             // 0x0071b1b4: addiu $t0, $sp, 0x20
    a1 = 0;                                                     // 0x0071b1b8: move $a1, $zero
    /* nop */                                                   // 0x0071b1bc: nop 
label_0x71b1c0:
    v0 = a2 + a1;                                               // 0x0071b1c0: addu $v0, $a2, $a1
    a0 = t0 + a1;                                               // 0x0071b1c4: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0071b1c8: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0071b1cc: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x0071b1d0: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x71b1c0;                           // 0x0071b1d4: bnez $v0, 0x71b1c0
    *(uint8_t*)(a0) = v1;                                       // 0x0071b1d8: sb $v1, 0($a0)
    s0 = 0x75 << 16;                                            // 0x0071b1dc: lui $s0, 0x75
    a1 = t3;                                                    // 0x0071b1e0: move $a1, $t3
    s0 = 0x0074ad18;  // s0 + -0x52e8                           // 0x0071b1e4: addiu $s0, $s0, -0x52e8
    v0 = 8;                                                     // 0x0071b1e8: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x0071b1ec: move $a0, $s0
    *(uint32_t*)((sp) + 0x30) = a3;                             // 0x0071b1f0: sw $a3, 0x30($sp)
    func_0071a480();  // 71a480                                 // 0x0071b1f4: jal 0x71a480
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x0071b1f8: sw $v0, 0x34($sp)
    a0 = s0;                                                    // 0x0071b1fc: move $a0, $s0
    a1 = s4;                                                    // 0x0071b200: move $a1, $s4
    func_0071a480();  // 71a480                                 // 0x0071b204: jal 0x71a480
    s1 = v0;                                                    // 0x0071b208: move $s1, $v0
    t1 = 0x71 << 16;                                            // 0x0071b20c: lui $t1, 0x71
    a3 = v0;                                                    // 0x0071b210: move $a3, $v0
    a0 = s2;                                                    // 0x0071b214: move $a0, $s2
    a2 = s1;                                                    // 0x0071b218: move $a2, $s1
    t1 = 0x00712758;  // t1 + 0x2758                            // 0x0071b21c: addiu $t1, $t1, 0x2758
    t2 = s3;                                                    // 0x0071b220: move $t2, $s3
    a1 = sp;                                                    // 0x0071b224: move $a1, $sp
    func_0071ac28();  // 71ac28                                 // 0x0071b228: jal 0x71ac28
    t0 = sp + 0x30;                                             // 0x0071b22c: addiu $t0, $sp, 0x30
    a0 = 0x17;                                                  // 0x0071b230: addiu $a0, $zero, 0x17
    v1 = sp + 0x27;                                             // 0x0071b234: addiu $v1, $sp, 0x27
label_0x71b238:
    a0 = a0 + -1;                                               // 0x0071b238: addiu $a0, $a0, -1
    *(uint8_t*)(v1) = 0;                                        // 0x0071b23c: sb $zero, 0($v1)
    /* nop */                                                   // 0x0071b240: nop 
    /* nop */                                                   // 0x0071b244: nop 
    /* nop */                                                   // 0x0071b248: nop 
    if (a0 >= 0) goto label_0x71b238;                           // 0x0071b24c: bgez $a0, 0x71b238
    v1 = v1 + -1;                                               // 0x0071b250: addiu $v1, $v1, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0071b254: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x0071b258: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x0071b25c: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x0071b260: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x0071b264: ld $s4, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x0071b268: ld $ra, 0x88($sp)
    return;                                                     // 0x0071b26c: jr $ra
    sp = sp + 0x90;                                             // 0x0071b270: addiu $sp, $sp, 0x90
}