void func_006ed490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ed490: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ed494: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006ed498: move $s0, $a0
    if (s0 == 0) goto label_0x6ed4e0;                           // 0x006ed49c: beqz $s0, 0x6ed4e0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ed4a0: sd $ra, 0x10($sp)
    func_006ee960();  // 6ee960                                 // 0x006ed4a4: jal 0x6ee960
    /* nop */                                                   // 0x006ed4a8: nop 
    v0 = v0 & 0x3000;                                           // 0x006ed4ac: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6ed4c8;                           // 0x006ed4b0: beqz $v0, 0x6ed4c8
    v1 = 4 << 16;                                               // 0x006ed4b4: lui $v1, 4
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006ed4b8: ld $v0, 0x100($s0)
    v0 = v0 & v1;                                               // 0x006ed4bc: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6ed4e4;                           // 0x006ed4c0: beqz $v0, 0x6ed4e4
    v0 = 1;                                                     // 0x006ed4c4: addiu $v0, $zero, 1
label_0x6ed4c8:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ed4c8: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x006ed4cc: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x006ed4d0: jalr $v0
    a0 = s0;                                                    // 0x006ed4d4: move $a0, $s0
    goto label_0x6ed4e8;                                        // 0x006ed4d8: b 0x6ed4e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed4dc: ld $ra, 0x10($sp)
label_0x6ed4e0:
    v0 = 1;                                                     // 0x006ed4e0: addiu $v0, $zero, 1
label_0x6ed4e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed4e4: ld $ra, 0x10($sp)
label_0x6ed4e8:
    s0 = *(int64_t*)(sp);                                       // 0x006ed4e8: ld $s0, 0($sp)
    return;                                                     // 0x006ed4ec: jr $ra
    sp = sp + 0x20;                                             // 0x006ed4f0: addiu $sp, $sp, 0x20
}