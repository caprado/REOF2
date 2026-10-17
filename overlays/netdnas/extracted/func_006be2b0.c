void func_006be2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006be2b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006be2b4: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006be2b8: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006be2bc: move $s1, $a1
    s0 = a0;                                                    // 0x006be2c0: move $s0, $a0
    if (s0 == 0) goto label_0x6be2d8;                           // 0x006be2c4: beqz $s0, 0x6be2d8
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006be2c8: sd $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006be2cc: lw $v0, 0x10($s0)
    if (v0 != 0) goto label_0x6be2e0;                           // 0x006be2d0: bnez $v0, 0x6be2e0
    /* nop */                                                   // 0x006be2d4: nop 
label_0x6be2d8:
    goto label_0x6be344;                                        // 0x006be2d8: b 0x6be344
    v0 = 0;                                                     // 0x006be2dc: move $v0, $zero
label_0x6be2e0:
    if (s1 != 0) { v0 = *(int32_t*)(s1); goto label_0x6be300; } // 0x006be2e0: bnezl $s1, 0x6be300
    /* (delay slot executed only when the branch above is taken) */  // 0x006be2e4: lw $v0, 0($s1)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006be2e8: lw $a1, 0xc($s0)
    a0 = 0;                                                     // 0x006be2ec: move $a0, $zero
    func_006bf418();  // 6bf418                                 // 0x006be2f0: jal 0x6bf418
    a2 = 6;                                                     // 0x006be2f4: addiu $a2, $zero, 6
    goto label_0x6be348;                                        // 0x006be2f8: b 0x6be348
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006be2fc: ld $ra, 0x30($sp)
label_0x6be300:
    a0 = sp;                                                    // 0x006be300: move $a0, $sp
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006be304: lw $a2, 0xc($s0)
    a1 = 0;                                                     // 0x006be308: move $a1, $zero
    *(uint32_t*)(sp) = v0;                                      // 0x006be30c: sw $v0, 0($sp)
    a3 = 6;                                                     // 0x006be310: addiu $a3, $zero, 6
    func_006bf270();  // 6bf270                                 // 0x006be314: jal 0x6bf270
    t0 = 0;                                                     // 0x006be318: move $t0, $zero
    a0 = *(int32_t*)(sp);                                       // 0x006be31c: lw $a0, 0($sp)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006be320: lw $a1, 0x10($s0)
    func_00107ab8();  // 107ab8                                 // 0x006be324: jal 0x107ab8
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006be328: lw $a2, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006be32c: lw $v0, 0xc($s0)
    v1 = *(int32_t*)(sp);                                       // 0x006be330: lw $v1, 0($sp)
    v1 = v1 + v0;                                               // 0x006be334: addu $v1, $v1, $v0
    *(uint32_t*)(s1) = v1;                                      // 0x006be338: sw $v1, 0($s1)
    *(uint32_t*)(sp) = v1;                                      // 0x006be33c: sw $v1, 0($sp)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006be340: lw $v0, 0xc($s0)
label_0x6be344:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006be344: ld $ra, 0x30($sp)
label_0x6be348:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006be348: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006be34c: ld $s0, 0x10($sp)
    return;                                                     // 0x006be350: jr $ra
    sp = sp + 0x40;                                             // 0x006be354: addiu $sp, $sp, 0x40
}