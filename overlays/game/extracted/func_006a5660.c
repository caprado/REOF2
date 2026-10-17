void func_006a5660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a5660: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a5664: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a5668: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x006a566c: jal 0x600450
    s0 = a0;                                                    // 0x006a5670: move $s0, $a0
    if (v0 != 0) goto label_0x6a5698;                           // 0x006a5674: bnez $v0, 0x6a5698
    v1 = 1;                                                     // 0x006a5678: addiu $v1, $zero, 1
    func_006a56e0();  // 6a56e0                                 // 0x006a567c: jal 0x6a56e0
    a0 = s0;                                                    // 0x006a5680: move $a0, $s0
    a0 = s0;                                                    // 0x006a5684: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x006a5688: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x006a568c: addiu $a1, $s0, 0x10c0
    goto label_0x6a56d0;                                        // 0x006a5690: b 0x6a56d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a5694: ld $ra, 0x10($sp)
label_0x6a5698:
    if (v0 != v1) goto label_0x6a56ac;                          // 0x006a5698: bne $v0, $v1, 0x6a56ac
    /* nop */                                                   // 0x006a569c: nop 
    v0 = 3;                                                     // 0x006a56a0: addiu $v0, $zero, 3
    goto label_0x6a56c0;                                        // 0x006a56a4: b 0x6a56c0
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006a56a8: sb $v0, 0xfeb($s0)
label_0x6a56ac:
    v0 = 4;                                                     // 0x006a56ac: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006a56b0: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006a56b4: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x006a56b8: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006a56bc: lbu $a0, 0xfd1($s0)
label_0x6a56c0:
    a0 = s0;                                                    // 0x006a56c0: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006a56c4: jal 0x663d10
    a1 = 0;                                                     // 0x006a56c8: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a56cc: ld $ra, 0x10($sp)
label_0x6a56d0:
    s0 = *(vec128_t*)(sp);                                      // 0x006a56d0: lq $s0, 0($sp)
    return;                                                     // 0x006a56d4: jr $ra
    sp = sp + 0x20;                                             // 0x006a56d8: addiu $sp, $sp, 0x20
}