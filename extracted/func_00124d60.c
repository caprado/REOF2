void func_00124d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x00124d60: andi $a1, $a1, 0xff
    sp = sp + -0x30;                                            // 0x00124d64: addiu $sp, $sp, -0x30
    a1 = ((unsigned)a1 < (unsigned)4) ? 1 : 0;                  // 0x00124d68: sltiu $a1, $a1, 4
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00124d6c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00124d70: sd $s1, 0x18($sp)
    s1 = t1;                                                    // 0x00124d74: move $s1, $t1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00124d78: sd $s2, 0x20($sp)
    s2 = t2;                                                    // 0x00124d7c: move $s2, $t2
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00124d80: sd $ra, 0x28($sp)
    t3 = a0;                                                    // 0x00124d84: move $t3, $a0
    s0 = t0;                                                    // 0x00124d88: move $s0, $t0
    if (a1 != 0) goto label_0x124e38;                           // 0x00124d8c: bnez $a1, 0x124e38
    a2 = a2 & 0xff;                                             // 0x00124d90: andi $a2, $a2, 0xff
    v0 = ((unsigned)a2 < (unsigned)0x10) ? 1 : 0;               // 0x00124d94: sltiu $v0, $a2, 0x10
    if (v0 != 0) { v0 = ((unsigned)a2 < (unsigned)8) ? 1 : 0; goto label_0x124dd8; }  // 0x00124d98: bnezl $v0, 0x124dd8
    /* (delay slot executed only when the branch above is taken) */  // 0x00124d9c: sltiu $v0, $a2, 8
    a1 = 0x22 << 16;                                            // 0x00124da0: lui $a1, 0x22
    a2 = a3;                                                    // 0x00124da4: move $a2, $a3
    a1 = 0x00222430;  // a1 + 0x2430                            // 0x00124da8: addiu $a1, $a1, 0x2430
    func_0010a4d8();  // 10a4d8                                 // 0x00124dac: jal 0x10a4d8
    a0 = sp;                                                    // 0x00124db0: move $a0, $sp
    a1 = 8;                                                     // 0x00124db4: addiu $a1, $zero, 8
    a0 = sp;                                                    // 0x00124db8: move $a0, $sp
    a2 = s0;                                                    // 0x00124dbc: move $a2, $s0
    a3 = s1;                                                    // 0x00124dc0: move $a3, $s1
    func_00124218();  // 124218                                 // 0x00124dc4: jal 0x124218
    t0 = s2;                                                    // 0x00124dc8: move $t0, $s2
    goto label_0x124e48;                                        // 0x00124dcc: b 0x124e48
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00124dd0: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x00124dd4: nop 
label_0x124dd8:
    if (v0 != 0) { *(uint16_t*)(s0) = 0; goto label_0x124e3c; } // 0x00124dd8: bnezl $v0, 0x124e3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00124ddc: sh $zero, 0($s0)
    v0 = *(int32_t*)((t3) + 0x9c);                              // 0x00124de0: lw $v0, 0x9c($t3)
    if (v0 != 0) { v0 = *(uint16_t*)((t3) + 0x9c); goto label_0x124e20; }  // 0x00124de4: bnezl $v0, 0x124e20
    /* (delay slot executed only when the branch above is taken) */  // 0x00124de8: lhu $v0, 0x9c($t3)
    v0 = *(int16_t*)((t3) + 0xa0);                              // 0x00124dec: lh $v0, 0xa0($t3)
    if (v0 != 0) { v0 = *(uint16_t*)((t3) + 0x9c); goto label_0x124e20; }  // 0x00124df0: bnezl $v0, 0x124e20
    /* (delay slot executed only when the branch above is taken) */  // 0x00124df4: lhu $v0, 0x9c($t3)
    v0 = 0x1f << 16;                                            // 0x00124df8: lui $v0, 0x1f
    a0 = 0x1f << 16;                                            // 0x00124dfc: lui $a0, 0x1f
    v1 = g_001f1f4c;  // Global at 0x001f1f4c                   // 0x00124e00: lhu $v1, 0x1f4c($v0)
    a1 = 0x1f << 16;                                            // 0x00124e04: lui $a1, 0x1f
    *(uint16_t*)((t3) + 0x9c) = v1;                             // 0x00124e08: sh $v1, 0x9c($t3)
    v0 = g_001f1f4e;  // Global at 0x001f1f4e                   // 0x00124e0c: lhu $v0, 0x1f4e($a0)
    *(uint16_t*)((t3) + 0x9e) = v0;                             // 0x00124e10: sh $v0, 0x9e($t3)
    v1 = g_001f1f50;  // Global at 0x001f1f50                   // 0x00124e14: lhu $v1, 0x1f50($a1)
    *(uint16_t*)((t3) + 0xa0) = v1;                             // 0x00124e18: sh $v1, 0xa0($t3)
    v0 = *(uint16_t*)((t3) + 0x9c);                             // 0x00124e1c: lhu $v0, 0x9c($t3)
label_0x124e20:
    *(uint16_t*)(s0) = v0;                                      // 0x00124e20: sh $v0, 0($s0)
    v1 = *(uint16_t*)((t3) + 0x9e);                             // 0x00124e24: lhu $v1, 0x9e($t3)
    *(uint16_t*)(s1) = v1;                                      // 0x00124e28: sh $v1, 0($s1)
    v0 = *(uint16_t*)((t3) + 0xa0);                             // 0x00124e2c: lhu $v0, 0xa0($t3)
    goto label_0x124e44;                                        // 0x00124e30: b 0x124e44
    *(uint16_t*)(s2) = v0;                                      // 0x00124e34: sh $v0, 0($s2)
label_0x124e38:
    *(uint16_t*)(s0) = 0;                                       // 0x00124e38: sh $zero, 0($s0)
label_0x124e3c:
    *(uint16_t*)(s1) = 0;                                       // 0x00124e3c: sh $zero, 0($s1)
    *(uint16_t*)(s2) = 0;                                       // 0x00124e40: sh $zero, 0($s2)
label_0x124e44:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00124e44: ld $s0, 0x10($sp)
label_0x124e48:
    v0 = 0;                                                     // 0x00124e48: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00124e4c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00124e50: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00124e54: ld $ra, 0x28($sp)
    return;                                                     // 0x00124e58: jr $ra
    sp = sp + 0x30;                                             // 0x00124e5c: addiu $sp, $sp, 0x30
}