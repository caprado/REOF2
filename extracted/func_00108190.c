void func_00108190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x00108190: lw $a1, 0($a0)
    v0 = a1 & 7;                                                // 0x00108194: andi $v0, $a1, 7
    if (v0 == 0) goto label_0x1081d0;                           // 0x00108198: beqz $v0, 0x1081d0
    v1 = a1 & 1;                                                // 0x0010819c: andi $v1, $a1, 1
    if (v1 != 0) goto label_0x108244;                           // 0x001081a0: bnez $v1, 0x108244
    v0 = 0;                                                     // 0x001081a4: move $v0, $zero
    v0 = a1 & 2;                                                // 0x001081a8: andi $v0, $a1, 2
    if (v0 == 0) goto label_0x1081c0;                           // 0x001081ac: beqz $v0, 0x1081c0
    v1 = (unsigned)a1 >> 1;                                     // 0x001081b0: srl $v1, $a1, 1
    v0 = 1;                                                     // 0x001081b4: addiu $v0, $zero, 1
    return;                                                     // 0x001081b8: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x001081bc: sw $v1, 0($a0)
label_0x1081c0:
    v1 = (unsigned)a1 >> 2;                                     // 0x001081c0: srl $v1, $a1, 2
    v0 = 2;                                                     // 0x001081c4: addiu $v0, $zero, 2
    return;                                                     // 0x001081c8: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x001081cc: sw $v1, 0($a0)
label_0x1081d0:
    v0 = a1 & 0xffff;                                           // 0x001081d0: andi $v0, $a1, 0xffff
    if (v0 != 0) goto label_0x1081e4;                           // 0x001081d4: bnez $v0, 0x1081e4
    v1 = 0;                                                     // 0x001081d8: move $v1, $zero
    v1 = 0x10;                                                  // 0x001081dc: addiu $v1, $zero, 0x10
    a1 = (unsigned)a1 >> 0x10;                                  // 0x001081e0: srl $a1, $a1, 0x10
label_0x1081e4:
    v0 = a1 & 0xff;                                             // 0x001081e4: andi $v0, $a1, 0xff
    if (v0 != 0) goto label_0x1081fc;                           // 0x001081e8: bnez $v0, 0x1081fc
    v0 = a1 & 0xf;                                              // 0x001081ec: andi $v0, $a1, 0xf
    v1 = v1 + 8;                                                // 0x001081f0: addiu $v1, $v1, 8
    a1 = (unsigned)a1 >> 8;                                     // 0x001081f4: srl $a1, $a1, 8
    v0 = a1 & 0xf;                                              // 0x001081f8: andi $v0, $a1, 0xf
label_0x1081fc:
    if (v0 != 0) goto label_0x108210;                           // 0x001081fc: bnez $v0, 0x108210
    v0 = a1 & 3;                                                // 0x00108200: andi $v0, $a1, 3
    v1 = v1 + 4;                                                // 0x00108204: addiu $v1, $v1, 4
    a1 = (unsigned)a1 >> 4;                                     // 0x00108208: srl $a1, $a1, 4
    v0 = a1 & 3;                                                // 0x0010820c: andi $v0, $a1, 3
label_0x108210:
    if (v0 != 0) goto label_0x108224;                           // 0x00108210: bnez $v0, 0x108224
    v0 = a1 & 1;                                                // 0x00108214: andi $v0, $a1, 1
    v1 = v1 + 2;                                                // 0x00108218: addiu $v1, $v1, 2
    a1 = (unsigned)a1 >> 2;                                     // 0x0010821c: srl $a1, $a1, 2
    v0 = a1 & 1;                                                // 0x00108220: andi $v0, $a1, 1
label_0x108224:
    if (v0 != 0) { *(uint32_t*)(a0) = a1; goto label_0x108240; }  // 0x00108224: bnezl $v0, 0x108240
    /* (delay slot executed only when the branch above is taken) */  // 0x00108228: sw $a1, 0($a0)
    a1 = (unsigned)a1 >> 1;                                     // 0x0010822c: srl $a1, $a1, 1
    v1 = v1 + 1;                                                // 0x00108230: addiu $v1, $v1, 1
    if (a1 == 0) goto label_0x108244;                           // 0x00108234: beqz $a1, 0x108244
    v0 = 0x20;                                                  // 0x00108238: addiu $v0, $zero, 0x20
    *(uint32_t*)(a0) = a1;                                      // 0x0010823c: sw $a1, 0($a0)
label_0x108240:
    v0 = v1;                                                    // 0x00108240: move $v0, $v1
label_0x108244:
    return;                                                     // 0x00108244: jr $ra
}