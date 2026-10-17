void func_007ed7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ed7b0: addiu $sp, $sp, -0x20
    v0 = 0x3b;                                                  // 0x007ed7b4: addiu $v0, $zero, 0x3b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007ed7b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ed7bc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x007ed7c0: lbu $v1, 0x54b($a0)
    if (v1 == v0) goto label_0x7ed7e8;                          // 0x007ed7c4: beq $v1, $v0, 0x7ed7e8
    s0 = a0;                                                    // 0x007ed7c8: move $s0, $a0
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed7cc: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed7d0: move $a1, $zero
    a0 = s0;                                                    // 0x007ed7d4: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007ed7d8: jal 0x7da650
    a1 = 0;                                                     // 0x007ed7dc: move $a1, $zero
    goto label_0x7ed878;                                        // 0x007ed7e0: b 0x7ed878
    v0 = 0;                                                     // 0x007ed7e4: move $v0, $zero
label_0x7ed7e8:
    v0 = *(uint16_t*)((s0) + 0x10ba);                           // 0x007ed7e8: lhu $v0, 0x10ba($s0)
    v0 = v0 & 0x400;                                            // 0x007ed7ec: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x7ed800;                           // 0x007ed7f0: beqz $v0, 0x7ed800
    v0 = 0x10;                                                  // 0x007ed7f4: addiu $v0, $zero, 0x10
    *(uint32_t*)((s0) + 0xf88) = v0;                            // 0x007ed7f8: sw $v0, 0xf88($s0)
    *(uint32_t*)((s0) + 0xf90) = v0;                            // 0x007ed7fc: sw $v0, 0xf90($s0)
label_0x7ed800:
    v0 = *(uint8_t*)((s0) + 0x1018);                            // 0x007ed800: lbu $v0, 0x1018($s0)
    if (v0 != 0) goto label_0x7ed824;                           // 0x007ed804: bnez $v0, 0x7ed824
    /* nop */                                                   // 0x007ed808: nop 
    v0 = v0 + 1;                                                // 0x007ed80c: addiu $v0, $v0, 1
    v1 = 0xa;                                                   // 0x007ed810: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007ed814: sb $v0, 0x1018($s0)
    v0 = 0xb4;                                                  // 0x007ed818: addiu $v0, $zero, 0xb4
    *(uint16_t*)((s0) + 0x101c) = v1;                           // 0x007ed81c: sh $v1, 0x101c($s0)
    *(uint16_t*)((s0) + 0x101e) = v0;                           // 0x007ed820: sh $v0, 0x101e($s0)
label_0x7ed824:
    v0 = *(uint16_t*)((s0) + 0x101c);                           // 0x007ed824: lhu $v0, 0x101c($s0)
    if (v0 == 0) goto label_0x7ed83c;                           // 0x007ed828: beqz $v0, 0x7ed83c
    /* nop */                                                   // 0x007ed82c: nop 
    v0 = v0 + -1;                                               // 0x007ed830: addiu $v0, $v0, -1
    goto label_0x7ed874;                                        // 0x007ed834: b 0x7ed874
    *(uint16_t*)((s0) + 0x101c) = v0;                           // 0x007ed838: sh $v0, 0x101c($s0)
label_0x7ed83c:
    v0 = *(uint16_t*)((s0) + 0x101e);                           // 0x007ed83c: lhu $v0, 0x101e($s0)
    *(uint16_t*)((s0) + 0x101c) = v0;                           // 0x007ed840: sh $v0, 0x101c($s0)
    v0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007ed844: lbu $v0, 0x1019($s0)
    if (v0 != 0) goto label_0x7ed86c;                           // 0x007ed848: bnez $v0, 0x7ed86c
    a0 = s0;                                                    // 0x007ed84c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x007ed850: addiu $v0, $v0, 1
    a0 = s0;                                                    // 0x007ed854: move $a0, $s0
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007ed858: sb $v0, 0x1019($s0)
    func_007ea6f0();  // 7ea6f0                                 // 0x007ed85c: jal 0x7ea6f0
    a1 = 2;                                                     // 0x007ed860: addiu $a1, $zero, 2
    goto label_0x7ed878;                                        // 0x007ed864: b 0x7ed878
    v0 = 0;                                                     // 0x007ed868: move $v0, $zero
label_0x7ed86c:
    func_007ea6f0();  // 7ea6f0                                 // 0x007ed86c: jal 0x7ea6f0
    a1 = 3;                                                     // 0x007ed870: addiu $a1, $zero, 3
label_0x7ed874:
    v0 = 0;                                                     // 0x007ed874: move $v0, $zero
label_0x7ed878:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007ed878: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ed87c: lq $s0, 0($sp)
    return;                                                     // 0x007ed880: jr $ra
    sp = sp + 0x20;                                             // 0x007ed884: addiu $sp, $sp, 0x20
}