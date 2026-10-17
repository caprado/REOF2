void func_0059d4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0059d4a0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0059d4a4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059d4a8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059d4ac: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0059d4b0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059d4b4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0059d4b8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059d4bc: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0059d4c0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059d4c4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059d4c8: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0059d4cc: move $s1, $zero
    goto label_0x59d570;                                        // 0x0059d4d0: b 0x59d570
    s0 = s4;                                                    // 0x0059d4d4: move $s0, $s4
label_0x59d4d8:
    v1 = *(uint16_t*)(s5);                                      // 0x0059d4d8: lhu $v1, 0($s5)
    v0 = v1 >> 8;                                               // 0x0059d4dc: sra $v0, $v1, 8
    a0 = v0 & 0xf;                                              // 0x0059d4e0: andi $a0, $v0, 0xf
    if (a0 != 0) goto label_0x59d500;                           // 0x0059d4e4: bnez $a0, 0x59d500
    v0 = a0 & 1;                                                // 0x0059d4e8: andi $v0, $a0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0059d4ec: sb $v1, 0($s0)
    s5 = s5 + 2;                                                // 0x0059d4f0: addiu $s5, $s5, 2
    s0 = s0 + 1;                                                // 0x0059d4f4: addiu $s0, $s0, 1
    goto label_0x59d570;                                        // 0x0059d4f8: b 0x59d570
    s1 = s1 + 1;                                                // 0x0059d4fc: addiu $s1, $s1, 1
label_0x59d500:
    if (v0 == 0) goto label_0x59d570;                           // 0x0059d500: beqz $v0, 0x59d570
    /* nop */                                                   // 0x0059d504: nop 
    v0 = a0 + 1;                                                // 0x0059d508: addiu $v0, $a0, 1
    s5 = s5 + 2;                                                // 0x0059d50c: addiu $s5, $s5, 2
    a0 = *(uint16_t*)(s5);                                      // 0x0059d510: lhu $a0, 0($s5)
    v1 = v1 << 8;                                               // 0x0059d514: sll $v1, $v1, 8
    a1 = v1 & 0xffff;                                           // 0x0059d518: andi $a1, $v1, 0xffff
    v1 = a0 >> 8;                                               // 0x0059d51c: sra $v1, $a0, 8
    v1 = v1 & 0xf;                                              // 0x0059d520: andi $v1, $v1, 0xf
    if (v1 != v0) goto label_0x59d570;                          // 0x0059d524: bne $v1, $v0, 0x59d570
    s1 = s1 + 1;                                                // 0x0059d528: addiu $s1, $s1, 1
    v0 = a0 & 0xff;                                             // 0x0059d52c: andi $v0, $a0, 0xff
    s5 = s5 + 2;                                                // 0x0059d530: addiu $s5, $s5, 2
    v0 = a1 | v0;                                               // 0x0059d534: or $v0, $a1, $v0
    s1 = s1 + 1;                                                // 0x0059d538: addiu $s1, $s1, 1
    s2 = v0 & 0xffff;                                           // 0x0059d53c: andi $s2, $v0, 0xffff
    func_0059cfc0();  // 59cfc0                                 // 0x0059d540: jal 0x59cfc0
    a0 = s2;                                                    // 0x0059d544: move $a0, $s2
    if (v0 == 0) goto label_0x59d55c;                           // 0x0059d548: beqz $v0, 0x59d55c
    a0 = s2;                                                    // 0x0059d54c: move $a0, $s2
    func_0059d670();  // 59d670                                 // 0x0059d550: jal 0x59d670
    /* nop */                                                   // 0x0059d554: nop 
    s2 = v0 & 0xffff;                                           // 0x0059d558: andi $s2, $v0, 0xffff
label_0x59d55c:
    v0 = s2 & 0xffff;                                           // 0x0059d55c: andi $v0, $s2, 0xffff
    v0 = v0 >> 8;                                               // 0x0059d560: sra $v0, $v0, 8
    *(uint8_t*)(s0) = v0;                                       // 0x0059d564: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = s2;                                 // 0x0059d568: sb $s2, 1($s0)
    s0 = s0 + 2;                                                // 0x0059d56c: addiu $s0, $s0, 2
label_0x59d570:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x0059d570: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x59d4d8;                           // 0x0059d574: bnez $v0, 0x59d4d8
    /* nop */                                                   // 0x0059d578: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x0059d57c: sb $zero, 0($s0)
    v0 = s0 - s4;                                               // 0x0059d580: subu $v0, $s0, $s4
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059d584: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059d588: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059d58c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059d590: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059d594: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059d598: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059d59c: lq $s0, 0($sp)
    return;                                                     // 0x0059d5a0: jr $ra
    sp = sp + 0x70;                                             // 0x0059d5a4: addiu $sp, $sp, 0x70
}