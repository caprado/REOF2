void func_00718c38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00718c38: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00718c3c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00718c40: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00718c44: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00718c48: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00718c4c: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x00718c50: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00718c54: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00718c58: sd $ra, 0x20($sp)
    v1 = 0x72 << 16;                                            // 0x00718c5c: lui $v1, 0x72
    v1 = 0x00718ca8;  // v1 + -0x7358                           // 0x00718c60: addiu $v1, $v1, -0x7358
    v0 = g_00718ca8;  // Global at 0x00718ca8                   // 0x00718c64: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x718c88;                           // 0x00718c68: bnez $v0, 0x718c88
    /* nop */                                                   // 0x00718c6c: nop 
    a0 = 0x72 << 16;                                            // 0x00718c70: lui $a0, 0x72
    a0 = 0x00718cbc;  // a0 + -0x7344                           // 0x00718c74: addiu $a0, $a0, -0x7344
    a3 = g_00718cb0;  // Global at 0x00718cb0                   // 0x00718c78: lw $a3, 8($v1)
    a1 = g_00718cb4;  // Global at 0x00718cb4                   // 0x00718c7c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00718c80: jal 0x714f00
    a2 = g_00718cac;  // Global at 0x00718cac                   // 0x00718c84: lw $a2, 4($v1)
label_0x718c88:
    goto label_0x718cbc;                                        // 0x00718c88: b 0x718cbc
    /* nop */                                                   // 0x00718c8c: nop 
    v1 = s0 + -0x31e8;                                          // 0x00718c90: addiu $v1, $s0, -0x31e8
    sp = *(int16_t*)((t7) + -0x1bc5);                           // 0x00718c94: lh $sp, -0x1bc5($t7)
    t4 = *(int16_t*)((s6) + 0xc03);                             // 0x00718c98: lh $t4, 0xc03($s6)
    k1 = *(int64_t*)((ra) + -0x4f19);                           // 0x00718c9c: ld $k1, -0x4f19($ra)
    g_00252ea9 = a0;  // Global at 0x00252ea9 (gp+0x1db9)       // 0x00718ca0: sb $a0, 0x1db9($gp)
    *(uint8_t*)((t3) + -0x193f) = ra;                           // 0x00718ca4: sb $ra, -0x193f($t3)
    /* nop */                                                   // 0x00718ca8: nop 
    if (sp <= 0) { goto label_0x6fe4a4; }                       // 0x00718cac: blezl $sp, 0x6fe4a4
    /* (delay slot executed only when the branch above is taken) */  // 0x00718cb0: nop 
    if (sp <= 0) { goto label_0x6fe39c; }                       // 0x00718cb4: blezl $sp, 0x6fe39c
    /* (delay slot executed only when the branch above is taken) */  // 0x00718cb8: nop 
label_0x718cbc:
    /* sdr $t6, 0x4c4a($a1) */                                  // 0x00718cbc: sdr $t6, 0x4c4a($a1)
    t4 = *(uint16_t*)((s1) + 0x6e4b);                           // 0x00718cc0: lhu $t4, 0x6e4b($s1)
    /* sdl $t4, -0x53e5($t1) */                                 // 0x00718cc4: sdl $t4, -0x53e5($t1)
    /* sdl $t4, -0x51e5($s5) */                                 // 0x00718cc8: sdl $t4, -0x51e5($s5)
    t6 = *(uint8_t*)((a1) + -0x4b96);                           // 0x00718ccc: lbu $t6, -0x4b96($a1)
    t6 = *(int64_t*)((a1) + -0x53e7);                           // 0x00718cd0: ld $t6, -0x53e7($a1)
    t6 = *(uint32_t*)((a1) + -0x4986);                          // 0x00718cd4: lwu $t6, -0x4986($a1)
    t4 = *(uint32_t*)((sp) + 0xd5b);                            // 0x00718cd8: lwu $t4, 0xd5b($sp)
    t4 = *(uint8_t*)((s5) + 0xc6b);                             // 0x00718cdc: lbu $t4, 0xc6b($s5)
    t4 = *(uint8_t*)((t5) + 0xe7b);                             // 0x00718ce0: lbu $t4, 0xe7b($t5)
    /* .word 0xd0aede4a (not an instruction) */                 // 0x00718ce4: .word 0xd0aede4a
    /* .word 0xd7514f45 (not an instruction) */                 // 0x00718ce8: .word 0xd7514f45
    t6 = *(int64_t*)((a1) + -0x1b6);                            // 0x00718cec: ld $t6, -0x1b6($a1)
    /* .word 0xd4aeaf49 (not an instruction) */                 // 0x00718cf0: .word 0xd4aeaf49
    VPU_VF17 = *(vec128_t*)((k0) + -0x1ba);  // Load 128-bit vector  // 0x00718cf4: lqc2 $vf17, -0x1ba($k0)
    /* sdl $t4, -0x53e5($t1) */                                 // 0x00718cf8: sdl $t4, -0x53e5($t1)
    t4 = *(uint16_t*)((a1) + 0x6e43);                           // 0x00718cfc: lhu $t4, 0x6e43($a1)
    goto label_0x718d30;                                        // 0x00718d00: b 0x718d30
    /* nop */                                                   // 0x00718d04: nop 
    t0 = t8 + gp;                                               // 0x00718d08: add $t0, $t8, $gp
    func_02b6ee4c();  // 2b6ee4c                                // 0x00718d0c: jal 0x2b6ee4c
    t0 = *(int64_t*)((a0) + -0x7b49);                           // 0x00718d10: ld $t0, -0x7b49($a0)
    *(uint64_t*)((t7) + -0xdd6) = s2;                           // 0x00718d14: sd $s2, -0xdd6($t7)
    func_00b7fa78();  // b7fa78                                 // 0x00718d18: jal 0xb7fa78
    func_008f7a18();  // 8f7a18                                 // 0x00718d1c: jal 0x8f7a18
    if (sp <= 0) { /* .word 0x00000001 (not an instruction) */ goto label_0x71636c; }  // 0x00718d20: blezl $sp, 0x71636c
    /* (delay slot executed only when the branch above is taken) */  // 0x00718d24: .word 0x00000001
    if (sp <= 0) { goto label_0x716484; }                       // 0x00718d28: blezl $sp, 0x716484
    /* (delay slot executed only when the branch above is taken) */  // 0x00718d2c: nop 
label_0x718d30:
    v0 = 0x72 << 16;                                            // 0x00718d30: lui $v0, 0x72
    v0 = 0x00718d20;  // v0 + -0x72e0                           // 0x00718d34: addiu $v0, $v0, -0x72e0
    a0 = 0x72 << 16;                                            // 0x00718d38: lui $a0, 0x72
    a0 = 0x00718d00;  // a0 + -0x7300                           // 0x00718d3c: addiu $a0, $a0, -0x7300
    a3 = g_00718d24;  // Global at 0x00718d24                   // 0x00718d40: lw $a3, 4($v0)
    a1 = g_00718d28;  // Global at 0x00718d28                   // 0x00718d44: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00718d48: jal 0x714f00
    a2 = g_00718d20;  // Global at 0x00718d20                   // 0x00718d4c: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x00718d50: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00718d54: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00718d58: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00718d5c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00718d60: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00718d64: ld $ra, 0x20($sp)
    return;                                                     // 0x00718d68: jr $ra
    sp = sp + 0x30;                                             // 0x00718d6c: addiu $sp, $sp, 0x30
}