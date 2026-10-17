void func_00639340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00639340: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00639344: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00639348: lw $a1, 0xbbc($a0)
    v1 = a1 & 0x4000;                                           // 0x0063934c: andi $v1, $a1, 0x4000
    if (v1 == 0) goto label_0x63936c;                           // 0x00639350: beqz $v1, 0x63936c
    v1 = a1 & 0x8000;                                           // 0x00639354: andi $v1, $a1, 0x8000
    func_00639390();  // 639390                                 // 0x00639358: jal 0x639390
    /* nop */                                                   // 0x0063935c: nop 
    goto label_0x639380;                                        // 0x00639360: b 0x639380
    ra = *(int64_t*)(sp);                                       // 0x00639364: ld $ra, 0($sp)
    v1 = a1 & 0x8000;                                           // 0x00639368: andi $v1, $a1, 0x8000
label_0x63936c:
    if (v1 == 0) goto label_0x63937c;                           // 0x0063936c: beqz $v1, 0x63937c
    /* nop */                                                   // 0x00639370: nop 
    func_006393e0();  // 6393e0                                 // 0x00639374: jal 0x6393e0
    /* nop */                                                   // 0x00639378: nop 
label_0x63937c:
    ra = *(int64_t*)(sp);                                       // 0x0063937c: ld $ra, 0($sp)
label_0x639380:
    return;                                                     // 0x00639380: jr $ra
    sp = sp + 0x10;                                             // 0x00639384: addiu $sp, $sp, 0x10
}