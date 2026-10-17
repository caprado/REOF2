void func_00712f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00712f60: addiu $sp, $sp, -0x70
    a3 = a1;                                                    // 0x00712f64: move $a3, $a1
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x00712f68: sd $s0, 0x50($sp)
    s0 = sp + 0x20;                                             // 0x00712f6c: addiu $s0, $sp, 0x20
    *(uint64_t*)((sp) + 0x58) = s1;                             // 0x00712f70: sd $s1, 0x58($sp)
    s1 = a0;                                                    // 0x00712f74: move $s1, $a0
    a1 = sp + 0x30;                                             // 0x00712f78: addiu $a1, $sp, 0x30
    a2 = sp + 0x10;                                             // 0x00712f7c: addiu $a2, $sp, 0x10
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00712f80: sd $ra, 0x60($sp)
    func_00713a28();  // 713a28                                 // 0x00712f84: jal 0x713a28
    a0 = s0;                                                    // 0x00712f88: move $a0, $s0
    a1 = 0x74 << 16;                                            // 0x00712f8c: lui $a1, 0x74
    a1 = 0x00746850;  // a1 + 0x6850                            // 0x00712f90: addiu $a1, $a1, 0x6850
    if (v0 != 0) goto label_0x713028;                           // 0x00712f94: bnez $v0, 0x713028
    a0 = s0;                                                    // 0x00712f98: move $a0, $s0
    func_00713cb0();  // 713cb0                                 // 0x00712f9c: jal 0x713cb0
    /* nop */                                                   // 0x00712fa0: nop 
    if (v0 != 0) { s0 = sp + 0x40; goto label_0x712fd0; }       // 0x00712fa4: bnezl $v0, 0x712fd0
    /* (delay slot executed only when the branch above is taken) */  // 0x00712fa8: addiu $s0, $sp, 0x40
    a1 = 0x74 << 16;                                            // 0x00712fac: lui $a1, 0x74
    a0 = s0;                                                    // 0x00712fb0: move $a0, $s0
    func_00713cb0();  // 713cb0                                 // 0x00712fb4: jal 0x713cb0
    a1 = 0x00746848;  // a1 + 0x6848                            // 0x00712fb8: addiu $a1, $a1, 0x6848
    if (v0 != 0) goto label_0x712fd0;                           // 0x00712fbc: bnez $v0, 0x712fd0
    s0 = sp + 0x40;                                             // 0x00712fc0: addiu $s0, $sp, 0x40
    goto label_0x713028;                                        // 0x00712fc4: b 0x713028
    v0 = 0x21e;                                                 // 0x00712fc8: addiu $v0, $zero, 0x21e
    /* nop */                                                   // 0x00712fcc: nop 
label_0x712fd0:
    a1 = 0;                                                     // 0x00712fd0: move $a1, $zero
    a2 = 0xc;                                                   // 0x00712fd4: addiu $a2, $zero, 0xc
    func_00714288();  // 714288                                 // 0x00712fd8: jal 0x714288
    a0 = s0;                                                    // 0x00712fdc: move $a0, $s0
    a0 = 0x74 << 16;                                            // 0x00712fe0: lui $a0, 0x74
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x00712fe4: lw $a2, 0x10($sp)
    v0 = sp + 8;                                                // 0x00712fe8: addiu $v0, $sp, 8
    a3 = *(int32_t*)((sp) + 0x14);                              // 0x00712fec: lw $a3, 0x14($sp)
    a1 = 0;                                                     // 0x00712ff0: move $a1, $zero
    a0 = 0x007467e0;  // a0 + 0x67e0                            // 0x00712ff4: addiu $a0, $a0, 0x67e0
    t1 = s0;                                                    // 0x00712ff8: move $t1, $s0
    t0 = 0;                                                     // 0x00712ffc: move $t0, $zero
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00713000: sw $v0, 0x48($sp)
    func_007093c8();  // 7093c8                                 // 0x00713004: jal 0x7093c8
    *(uint32_t*)((sp) + 0x44) = sp;                             // 0x00713008: sw $sp, 0x44($sp)
    func_00706830();  // 706830                                 // 0x0071300c: jal 0x706830
    a0 = v0;                                                    // 0x00713010: move $a0, $v0
    a0 = s1;                                                    // 0x00713014: move $a0, $s1
    if (v0 != 0) goto label_0x713028;                           // 0x00713018: bnez $v0, 0x713028
    a1 = sp;                                                    // 0x0071301c: move $a1, $sp
    func_00713168();  // 713168                                 // 0x00713020: jal 0x713168
    /* nop */                                                   // 0x00713024: nop 
label_0x713028:
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x00713028: ld $s0, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x58);                              // 0x0071302c: ld $s1, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00713030: ld $ra, 0x60($sp)
    return;                                                     // 0x00713034: jr $ra
    sp = sp + 0x70;                                             // 0x00713038: addiu $sp, $sp, 0x70
}