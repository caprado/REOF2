void func_00581810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581810: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00581814: sd $ra, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581818: lw $v1, -0x5d74($gp)
    v0 = *(uint8_t*)((v1) + 0x1120);                            // 0x0058181c: lbu $v0, 0x1120($v1)
    if (v0 == 0) goto label_0x58186c;                           // 0x00581820: beqz $v0, 0x58186c
    at = 1 << 16;                                               // 0x00581824: lui $at, 1
    at = v1 + at;                                               // 0x00581828: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x0058182c: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x58186c;                           // 0x00581830: bnez $v0, 0x58186c
    /* nop */                                                   // 0x00581834: nop 
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x00581838: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x581858;                           // 0x0058183c: bnez $v0, 0x581858
    /* nop */                                                   // 0x00581840: nop 
    a0 = *(int32_t*)((v1) + 0x1124);                            // 0x00581844: lw $a0, 0x1124($v1)
    func_00570550();  // 570550                                 // 0x00581848: jal 0x570550
    a1 = v1 + 0x1128;                                           // 0x0058184c: addiu $a1, $v1, 0x1128
    goto label_0x581870;                                        // 0x00581850: b 0x581870
    ra = *(int64_t*)(sp);                                       // 0x00581854: ld $ra, 0($sp)
label_0x581858:
    a0 = *(int32_t*)((v1) + 0x1124);                            // 0x00581858: lw $a0, 0x1124($v1)
    if (a0 != 0) goto label_0x58186c;                           // 0x0058185c: bnez $a0, 0x58186c
    a1 = v1 + 0x1128;                                           // 0x00581860: addiu $a1, $v1, 0x1128
    func_00570550();  // 570550                                 // 0x00581864: jal 0x570550
    /* nop */                                                   // 0x00581868: nop 
label_0x58186c:
    ra = *(int64_t*)(sp);                                       // 0x0058186c: ld $ra, 0($sp)
label_0x581870:
    v0 = 0;                                                     // 0x00581870: move $v0, $zero
    return;                                                     // 0x00581874: jr $ra
    sp = sp + 0x10;                                             // 0x00581878: addiu $sp, $sp, 0x10
}