void func_0054bb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x470;                                           // 0x0054bb80: addiu $sp, $sp, -0x470
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054bb84: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054bb88: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054bb8c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054bb90: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054bb94: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0054bb98: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054bb9c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0054bba0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054bba4: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0054bba8: move $s2, $a3
    a2 = sp + 0x70;                                             // 0x0054bbac: addiu $a2, $sp, 0x70
    func_0054b590();  // 54b590                                 // 0x0054bbb0: jal 0x54b590
    *(vec128_t*)(sp) = s0;                                      // 0x0054bbb4: sq $s0, 0($sp)
    s1 = v0;                                                    // 0x0054bbb8: move $s1, $v0
    goto label_0x54bbf4;                                        // 0x0054bbbc: b 0x54bbf4
    s0 = 0;                                                     // 0x0054bbc0: move $s0, $zero
label_0x54bbc4:
    a1 = s5;                                                    // 0x0054bbc4: move $a1, $s5
    v0 = v0 + sp;                                               // 0x0054bbc8: addu $v0, $v0, $sp
    a2 = s4;                                                    // 0x0054bbcc: move $a2, $s4
    a0 = *(int32_t*)((v0) + 0x70);                              // 0x0054bbd0: lw $a0, 0x70($v0)
    a3 = s3;                                                    // 0x0054bbd4: move $a3, $s3
    func_0054b9f0();  // 54b9f0                                 // 0x0054bbd8: jal 0x54b9f0
    t0 = s2;                                                    // 0x0054bbdc: move $t0, $s2
    if (v0 == 0) goto label_0x54bbf0;                           // 0x0054bbe0: beqz $v0, 0x54bbf0
    /* nop */                                                   // 0x0054bbe4: nop 
    goto label_0x54bc04;                                        // 0x0054bbe8: b 0x54bc04
    v0 = 1;                                                     // 0x0054bbec: addiu $v0, $zero, 1
label_0x54bbf0:
    s0 = s0 + 1;                                                // 0x0054bbf0: addiu $s0, $s0, 1
label_0x54bbf4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0054bbf4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x54bbc4;                           // 0x0054bbf8: bnez $v0, 0x54bbc4
    v0 = s0 << 2;                                               // 0x0054bbfc: sll $v0, $s0, 2
    v0 = 0;                                                     // 0x0054bc00: move $v0, $zero
label_0x54bc04:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054bc04: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054bc08: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054bc0c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054bc10: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054bc14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054bc18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054bc1c: lq $s0, 0($sp)
    return;                                                     // 0x0054bc20: jr $ra
    sp = sp + 0x470;                                            // 0x0054bc24: addiu $sp, $sp, 0x470
}