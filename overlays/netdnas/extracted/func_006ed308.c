void func_006ed308() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ed308: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ed30c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ed310: sd $ra, 0x10($sp)
    func_006ee960();  // 6ee960                                 // 0x006ed314: jal 0x6ee960
    s0 = a0;                                                    // 0x006ed318: move $s0, $a0
    v0 = v0 & 0x3000;                                           // 0x006ed31c: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6ed33c;                           // 0x006ed320: beqz $v0, 0x6ed33c
    a0 = s0;                                                    // 0x006ed324: move $a0, $s0
    func_006ee960();  // 6ee960                                 // 0x006ed328: jal 0x6ee960
    a0 = s0;                                                    // 0x006ed32c: move $a0, $s0
    v0 = v0 & 0x4000;                                           // 0x006ed330: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x6ed344;                           // 0x006ed334: beqz $v0, 0x6ed344
    a0 = s0;                                                    // 0x006ed338: move $a0, $s0
label_0x6ed33c:
    func_006ecce8();  // 6ecce8                                 // 0x006ed33c: jal 0x6ecce8
    a1 = 0;                                                     // 0x006ed340: move $a1, $zero
label_0x6ed344:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ed344: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006ed348: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006ed34c: jalr $v0
    a0 = s0;                                                    // 0x006ed350: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed354: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed358: ld $s0, 0($sp)
    return;                                                     // 0x006ed35c: jr $ra
    sp = sp + 0x20;                                             // 0x006ed360: addiu $sp, $sp, 0x20
}