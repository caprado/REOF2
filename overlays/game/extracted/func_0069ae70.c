void func_0069ae70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0069ae70: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x0069ae74: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x0069ae78: sd $ra, 0($sp)
    a1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069ae7c: lw $a1, -0x5efc($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0069ae80: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x69ae9c;                          // 0x0069ae84: beq $v1, $v0, 0x69ae9c
    /* nop */                                                   // 0x0069ae88: nop 
    if (v1 == 0) goto label_0x69ae9c;                           // 0x0069ae8c: beqz $v1, 0x69ae9c
    /* nop */                                                   // 0x0069ae90: nop 
    goto label_0x69aee8;                                        // 0x0069ae94: b 0x69aee8
    v1 = *(uint8_t*)((a0) + 0xc4a);                             // 0x0069ae98: lbu $v1, 0xc4a($a0)
label_0x69ae9c:
    a0 = a1;                                                    // 0x0069ae9c: move $a0, $a1
    func_00639f10();  // 639f10                                 // 0x0069aea0: jal 0x639f10
    a1 = 0;                                                     // 0x0069aea4: move $a1, $zero
    if (v0 != 0) goto label_0x69aedc;                           // 0x0069aea8: bnez $v0, 0x69aedc
    /* nop */                                                   // 0x0069aeac: nop 
    v1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069aeb0: lw $v1, -0x5efc($gp)
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x0069aeb4: lw $a0, 0xbb8($v1)
    v0 = a0 & 0x400;                                            // 0x0069aeb8: andi $v0, $a0, 0x400
    if (v0 != 0) goto label_0x69aee0;                           // 0x0069aebc: bnez $v0, 0x69aee0
    v0 = 1;                                                     // 0x0069aec0: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x0069aec4: lbu $v1, 0x54b($v1)
    v0 = 0xa;                                                   // 0x0069aec8: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x69aedc;                          // 0x0069aecc: beq $v1, $v0, 0x69aedc
    v0 = a0 & 8;                                                // 0x0069aed0: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x69aef8;                           // 0x0069aed4: beqz $v0, 0x69aef8
    /* nop */                                                   // 0x0069aed8: nop 
label_0x69aedc:
    v0 = 1;                                                     // 0x0069aedc: addiu $v0, $zero, 1
label_0x69aee0:
    goto label_0x69af00;                                        // 0x0069aee0: b 0x69af00
    ra = *(int64_t*)(sp);                                       // 0x0069aee4: ld $ra, 0($sp)
label_0x69aee8:
    if (v1 != 0) goto label_0x69aef8;                           // 0x0069aee8: bnez $v1, 0x69aef8
    /* nop */                                                   // 0x0069aeec: nop 
    goto label_0x69aefc;                                        // 0x0069aef0: b 0x69aefc
    /* nop */                                                   // 0x0069aef4: nop 
label_0x69aef8:
    v0 = 0;                                                     // 0x0069aef8: move $v0, $zero
label_0x69aefc:
    ra = *(int64_t*)(sp);                                       // 0x0069aefc: ld $ra, 0($sp)
label_0x69af00:
    return;                                                     // 0x0069af00: jr $ra
    sp = sp + 0x10;                                             // 0x0069af04: addiu $sp, $sp, 0x10
}