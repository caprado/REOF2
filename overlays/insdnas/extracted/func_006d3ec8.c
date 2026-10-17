void func_006d3ec8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d3ec8: addiu $sp, $sp, -0x90
    v0 = 0x6e << 16;                                            // 0x006d3ecc: lui $v0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006d3ed0: lui $v1, 0x6e
    t3 = sp + 0x40;                                             // 0x006d3ed4: addiu $t3, $sp, 0x40
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006d3ed8: sd $s2, 0x70($sp)
    s2 = sp + 0x10;                                             // 0x006d3edc: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x006d3ee0: sd $s3, 0x78($sp)
    s3 = t0;                                                    // 0x006d3ee4: move $s3, $t0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d3ee8: sd $s4, 0x80($sp)
    s4 = sp + 0x50;                                             // 0x006d3eec: addiu $s4, $sp, 0x50
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006d3ef0: sd $s0, 0x60($sp)
    t1 = 0x6e << 16;                                            // 0x006d3ef4: lui $t1, 0x6e
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x006d3ef8: sd $s1, 0x68($sp)
    t0 = 0;                                                     // 0x006d3efc: move $t0, $zero
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x006d3f00: sd $ra, 0x88($sp)
    t6 = 0x006e08d0;  // v0 + 0x8d0                             // 0x006d3f04: addiu $t6, $v0, 0x8d0
    /* ldl $t2, 7($t6) */                                       // 0x006d3f08: ldl $t2, 7($t6)
    /* ldr $t2, 0($t6) */                                       // 0x006d3f0c: ldr $t2, 0($t6)
    t4 = g_006e08d8;  // Global at 0x006e08d8                   // 0x006d3f10: lw $t4, 8($t6)
    /* sdl $t2, 7($sp) */                                       // 0x006d3f14: sdl $t2, 7($sp)
    /* sdr $t2, 0($sp) */                                       // 0x006d3f18: sdr $t2, 0($sp)
    *(uint32_t*)((sp) + 8) = t4;                                // 0x006d3f1c: sw $t4, 8($sp)
    t5 = 0x006e08e0;  // v1 + 0x8e0                             // 0x006d3f20: addiu $t5, $v1, 0x8e0
    /* ldl $v0, 7($t5) */                                       // 0x006d3f24: ldl $v0, 7($t5)
    /* ldr $v0, 0($t5) */                                       // 0x006d3f28: ldr $v0, 0($t5)
    /* sdl $v0, 7($t3) */                                       // 0x006d3f2c: sdl $v0, 7($t3)
    /* sdr $v0, 0($t3) */                                       // 0x006d3f30: sdr $v0, 0($t3)
    t2 = a0;                                                    // 0x006d3f34: move $t2, $a0
    a0 = 0x006e08e8;  // t1 + 0x8e8                             // 0x006d3f38: addiu $a0, $t1, 0x8e8
    /* ldl $t6, 7($a0) */                                       // 0x006d3f3c: ldl $t6, 7($a0)
    /* ldr $t6, 0($a0) */                                       // 0x006d3f40: ldr $t6, 0($a0)
    /* sdl $t6, 7($s4) */                                       // 0x006d3f44: sdl $t6, 7($s4)
    /* sdr $t6, 0($s4) */                                       // 0x006d3f48: sdr $t6, 0($s4)
    /* nop */                                                   // 0x006d3f4c: nop 
label_0x6d3f50:
    v0 = t2 + t0;                                               // 0x006d3f50: addu $v0, $t2, $t0
    a0 = s2 + t0;                                               // 0x006d3f54: addu $a0, $s2, $t0
    v1 = *(uint8_t*)(v0);                                       // 0x006d3f58: lbu $v1, 0($v0)
    t0 = t0 + 1;                                                // 0x006d3f5c: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x006d3f60: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x6d3f50;                           // 0x006d3f64: bnez $v0, 0x6d3f50
    *(uint8_t*)(a0) = v1;                                       // 0x006d3f68: sb $v1, 0($a0)
    t1 = sp + 0x18;                                             // 0x006d3f6c: addiu $t1, $sp, 0x18
    t0 = 0;                                                     // 0x006d3f70: move $t0, $zero
    /* nop */                                                   // 0x006d3f74: nop 
label_0x6d3f78:
    v0 = a1 + t0;                                               // 0x006d3f78: addu $v0, $a1, $t0
    a0 = t1 + t0;                                               // 0x006d3f7c: addu $a0, $t1, $t0
    v1 = *(uint8_t*)(v0);                                       // 0x006d3f80: lbu $v1, 0($v0)
    t0 = t0 + 1;                                                // 0x006d3f84: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x006d3f88: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x6d3f78;                           // 0x006d3f8c: bnez $v0, 0x6d3f78
    *(uint8_t*)(a0) = v1;                                       // 0x006d3f90: sb $v1, 0($a0)
    t0 = sp + 0x20;                                             // 0x006d3f94: addiu $t0, $sp, 0x20
    a1 = 0;                                                     // 0x006d3f98: move $a1, $zero
    /* nop */                                                   // 0x006d3f9c: nop 
label_0x6d3fa0:
    v0 = a2 + a1;                                               // 0x006d3fa0: addu $v0, $a2, $a1
    a0 = t0 + a1;                                               // 0x006d3fa4: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d3fa8: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d3fac: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x006d3fb0: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x6d3fa0;                           // 0x006d3fb4: bnez $v0, 0x6d3fa0
    *(uint8_t*)(a0) = v1;                                       // 0x006d3fb8: sb $v1, 0($a0)
    s0 = 0x6e << 16;                                            // 0x006d3fbc: lui $s0, 0x6e
    a1 = t3;                                                    // 0x006d3fc0: move $a1, $t3
    s0 = 0x006de958;  // s0 + -0x16a8                           // 0x006d3fc4: addiu $s0, $s0, -0x16a8
    v0 = 8;                                                     // 0x006d3fc8: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x006d3fcc: move $a0, $s0
    *(uint32_t*)((sp) + 0x30) = a3;                             // 0x006d3fd0: sw $a3, 0x30($sp)
    func_006d39c8();  // 6d39c8                                 // 0x006d3fd4: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006d3fd8: sw $v0, 0x34($sp)
    a0 = s0;                                                    // 0x006d3fdc: move $a0, $s0
    a1 = s4;                                                    // 0x006d3fe0: move $a1, $s4
    func_006d39c8();  // 6d39c8                                 // 0x006d3fe4: jal 0x6d39c8
    s1 = v0;                                                    // 0x006d3fe8: move $s1, $v0
    t1 = 0x6c << 16;                                            // 0x006d3fec: lui $t1, 0x6c
    a3 = v0;                                                    // 0x006d3ff0: move $a3, $v0
    a0 = s2;                                                    // 0x006d3ff4: move $a0, $s2
    a2 = s1;                                                    // 0x006d3ff8: move $a2, $s1
    t1 = 0x006c3c28;  // t1 + 0x3c28                            // 0x006d3ffc: addiu $t1, $t1, 0x3c28
    t2 = s3;                                                    // 0x006d4000: move $t2, $s3
    a1 = sp;                                                    // 0x006d4004: move $a1, $sp
    func_006d3a08();  // 6d3a08                                 // 0x006d4008: jal 0x6d3a08
    t0 = sp + 0x30;                                             // 0x006d400c: addiu $t0, $sp, 0x30
    a0 = 0x17;                                                  // 0x006d4010: addiu $a0, $zero, 0x17
    v1 = sp + 0x27;                                             // 0x006d4014: addiu $v1, $sp, 0x27
label_0x6d4018:
    a0 = a0 + -1;                                               // 0x006d4018: addiu $a0, $a0, -1
    *(uint8_t*)(v1) = 0;                                        // 0x006d401c: sb $zero, 0($v1)
    /* nop */                                                   // 0x006d4020: nop 
    /* nop */                                                   // 0x006d4024: nop 
    /* nop */                                                   // 0x006d4028: nop 
    if (a0 >= 0) goto label_0x6d4018;                           // 0x006d402c: bgez $a0, 0x6d4018
    v1 = v1 + -1;                                               // 0x006d4030: addiu $v1, $v1, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006d4034: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x006d4038: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006d403c: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x006d4040: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d4044: ld $s4, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x006d4048: ld $ra, 0x88($sp)
    return;                                                     // 0x006d404c: jr $ra
    sp = sp + 0x90;                                             // 0x006d4050: addiu $sp, $sp, 0x90
}