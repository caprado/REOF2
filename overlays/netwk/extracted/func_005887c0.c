void func_005887c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(uint8_t*)((a0) + 0x46);                              // 0x005887c0: lbu $t0, 0x46($a0)
    sp = sp + -0x80;                                            // 0x005887c4: addiu $sp, $sp, -0x80
    t0 = t0 & 1;                                                // 0x005887c8: andi $t0, $t0, 1
    if (t0 != 0) goto label_0x5887f8;                           // 0x005887cc: bnez $t0, 0x5887f8
    v1 = 0;                                                     // 0x005887d0: move $v1, $zero
    t0 = a3 << 2;                                               // 0x005887d4: sll $t0, $a3, 2
    t2 = *(uint8_t*)((a0) + 0x45);                              // 0x005887d8: lbu $t2, 0x45($a0)
    t1 = *(uint16_t*)((a0) + 0x32);                             // 0x005887dc: lhu $t1, 0x32($a0)
    t0 = t0 + a2;                                               // 0x005887e0: addu $t0, $t0, $a2
    t0 = *(uint16_t*)((t0) + -2);                               // 0x005887e4: lhu $t0, -2($t0)
    t1 = t2 + t1;                                               // 0x005887e8: addu $t1, $t2, $t1
    t1 = t1 << 1;                                               // 0x005887ec: sll $t1, $t1, 1
    t0 = t0 + t1;                                               // 0x005887f0: addu $t0, $t0, $t1
    *(uint16_t*)((a0) + 0x1c) = t0;                             // 0x005887f4: sh $t0, 0x1c($a0)
label_0x5887f8:
    t3 = *(uint16_t*)((a0) + 0x32);                             // 0x005887f8: lhu $t3, 0x32($a0)
    t0 = a3 << 2;                                               // 0x005887fc: sll $t0, $a3, 2
    t2 = *(uint8_t*)((a0) + 0x45);                              // 0x00588800: lbu $t2, 0x45($a0)
    t0 = t0 + a1;                                               // 0x00588804: addu $t0, $t0, $a1
    t1 = *(uint16_t*)((a0) + 0x1c);                             // 0x00588808: lhu $t1, 0x1c($a0)
    a0 = *(uint16_t*)((t0) + -2);                               // 0x0058880c: lhu $a0, -2($t0)
    t0 = t2 + t3;                                               // 0x00588810: addu $t0, $t2, $t3
    t0 = t0 << 1;                                               // 0x00588814: sll $t0, $t0, 1
    t0 = t1 - t0;                                               // 0x00588818: subu $t0, $t1, $t0
    if (a0 == 0) goto label_0x588b80;                           // 0x0058881c: beqz $a0, 0x588b80
    t0 = t0 & 0xffff;                                           // 0x00588820: andi $t0, $t0, 0xffff
    a0 = a0 - t3;                                               // 0x00588824: subu $a0, $a0, $t3
    t0 = t0 & 0xffff;                                           // 0x00588828: andi $t0, $t0, 0xffff
    a0 = a0 & 0xffff;                                           // 0x0058882c: andi $a0, $a0, 0xffff
    at = (a0 < t0) ? 1 : 0;                                     // 0x00588830: slt $at, $a0, $t0
    if (at == 0) goto label_0x588b80;                           // 0x00588834: beqz $at, 0x588b80
    /* nop */                                                   // 0x00588838: nop 
    a0 = t0 - a0;                                               // 0x0058883c: subu $a0, $t0, $a0
    t6 = 0;                                                     // 0x00588840: move $t6, $zero
    a0 = a0 & 0xffff;                                           // 0x00588844: andi $a0, $a0, 0xffff
    t4 = 0 & 0xffff;                                            // 0x00588848: andi $t4, $zero, 0xffff
    goto label_0x5888c0;                                        // 0x0058884c: b 0x5888c0
    t5 = 0;                                                     // 0x00588850: move $t5, $zero
label_0x588854:
    t1 = t4 & 0xffff;                                           // 0x00588854: andi $t1, $t4, 0xffff
    t0 = a1 + t2;                                               // 0x00588858: addu $t0, $a1, $t2
    t4 = *(uint16_t*)((t0) + 2);                                // 0x0058885c: lhu $t4, 2($t0)
    at = (t1 < t4) ? 1 : 0;                                     // 0x00588860: slt $at, $t1, $t4
    if (at == 0) goto label_0x588880;                           // 0x00588864: beqz $at, 0x588880
    t3 = t5 << 1;                                               // 0x00588868: sll $t3, $t5, 1
    t3 = t5 << 1;                                               // 0x0058886c: sll $t3, $t5, 1
    t1 = t4 - t1;                                               // 0x00588870: subu $t1, $t4, $t1
    t0 = t3 + sp;                                               // 0x00588874: addu $t0, $t3, $sp
    goto label_0x588888;                                        // 0x00588878: b 0x588888
    *(uint16_t*)((t0) + 0x40) = t1;                             // 0x0058887c: sh $t1, 0x40($t0)
label_0x588880:
    t0 = t3 + sp;                                               // 0x00588880: addu $t0, $t3, $sp
    *(uint16_t*)((t0) + 0x40) = 0;                              // 0x00588884: sh $zero, 0x40($t0)
label_0x588888:
    t0 = a2 + t2;                                               // 0x00588888: addu $t0, $a2, $t2
    t2 = *(uint16_t*)((t0) + 2);                                // 0x0058888c: lhu $t2, 2($t0)
    t0 = t6 & 0xffff;                                           // 0x00588890: andi $t0, $t6, 0xffff
    at = (t0 < t2) ? 1 : 0;                                     // 0x00588894: slt $at, $t0, $t2
    if (at == 0) goto label_0x5888b0;                           // 0x00588898: beqz $at, 0x5888b0
    t4 = t4 & 0xffff;                                           // 0x0058889c: andi $t4, $t4, 0xffff
    t1 = t2 - t0;                                               // 0x005888a0: subu $t1, $t2, $t0
    t0 = t3 + sp;                                               // 0x005888a4: addu $t0, $t3, $sp
    goto label_0x5888b8;                                        // 0x005888a8: b 0x5888b8
    *(uint16_t*)(t0) = t1;                                      // 0x005888ac: sh $t1, 0($t0)
label_0x5888b0:
    t0 = t3 + sp;                                               // 0x005888b0: addu $t0, $t3, $sp
    *(uint16_t*)(t0) = 0;                                       // 0x005888b4: sh $zero, 0($t0)
label_0x5888b8:
    t6 = t2 & 0xffff;                                           // 0x005888b8: andi $t6, $t2, 0xffff
    t5 = t5 + 1;                                                // 0x005888bc: addiu $t5, $t5, 1
label_0x5888c0:
    t0 = (t5 < a3) ? 1 : 0;                                     // 0x005888c0: slt $t0, $t5, $a3
    if (t0 != 0) goto label_0x588854;                           // 0x005888c4: bnez $t0, 0x588854
    t2 = t5 << 2;                                               // 0x005888c8: sll $t2, $t5, 2
    goto label_0x5888f8;                                        // 0x005888cc: b 0x5888f8
    t2 = 0;                                                     // 0x005888d0: move $t2, $zero
label_0x5888d4:
    t0 = t0 + sp;                                               // 0x005888d4: addu $t0, $t0, $sp
    t1 = *(uint16_t*)(t0);                                      // 0x005888d8: lhu $t1, 0($t0)
    t0 = *(uint16_t*)((t0) + 0x40);                             // 0x005888dc: lhu $t0, 0x40($t0)
    at = (t1 < t0) ? 1 : 0;                                     // 0x005888e0: slt $at, $t1, $t0
    if (at != 0) goto label_0x5888f4;                           // 0x005888e4: bnez $at, 0x5888f4
    /* nop */                                                   // 0x005888e8: nop 
    v1 = v1 + t1;                                               // 0x005888ec: addu $v1, $v1, $t1
    v1 = v1 & 0xffff;                                           // 0x005888f0: andi $v1, $v1, 0xffff
label_0x5888f4:
    t2 = t2 + 1;                                                // 0x005888f4: addiu $t2, $t2, 1
label_0x5888f8:
    t0 = (t2 < a3) ? 1 : 0;                                     // 0x005888f8: slt $t0, $t2, $a3
    if (t0 != 0) goto label_0x5888d4;                           // 0x005888fc: bnez $t0, 0x5888d4
    t0 = t2 << 1;                                               // 0x00588900: sll $t0, $t2, 1
    t0 = v1 & 0xffff;                                           // 0x00588904: andi $t0, $v1, 0xffff
    if (t0 != 0) goto label_0x588918;                           // 0x00588908: bnez $t0, 0x588918
    t0 = v1 & 0xffff;                                           // 0x0058890c: andi $t0, $v1, 0xffff
    v1 = a3 & 0xffff;                                           // 0x00588910: andi $v1, $a3, 0xffff
    t0 = v1 & 0xffff;                                           // 0x00588914: andi $t0, $v1, 0xffff
label_0x588918:
    a0 = a0 & 0xffff;                                           // 0x00588918: andi $a0, $a0, 0xffff
    t3 = 0;                                                     // 0x0058891c: move $t3, $zero
    t1 = 0;                                                     // 0x00588920: move $t1, $zero
    t2 = 0 & 0xffff;                                            // 0x00588924: andi $t2, $zero, 0xffff
    goto label_0x5889b0;                                        // 0x00588928: b 0x5889b0
    v1 = 0;                                                     // 0x0058892c: move $v1, $zero
label_0x588930:
    t7 = t4 + sp;                                               // 0x00588930: addu $t7, $t4, $sp
    t8 = t7 + 0x40;                                             // 0x00588934: addiu $t8, $t7, 0x40
    t6 = *(uint16_t*)(t7);                                      // 0x00588938: lhu $t6, 0($t7)
    t5 = *(uint16_t*)(t8);                                      // 0x0058893c: lhu $t5, 0($t8)
    at = (t6 < t5) ? 1 : 0;                                     // 0x00588940: slt $at, $t6, $t5
    if (at != 0) goto label_0x5889ac;                           // 0x00588944: bnez $at, 0x5889ac
    t4 = t0 - t6;                                               // 0x00588948: subu $t4, $t0, $t6
    t4 = lo = (uint64_t)a0 * t4; hi = high32;                   // 0x0058894c: mult $t4, $a0, $t4
    lo = t4 / t0; hi = t4 % t0;                                 // 0x00588950: div $zero, $t4, $t0
    /* nop */                                                   // 0x00588954: nop 
    /* nop */                                                   // 0x00588958: nop 
    t4 = lo;                                                    // 0x0058895c: mflo $t4
    t4 = a0 - t4;                                               // 0x00588960: subu $t4, $a0, $t4
    t4 = t4 & 0xffff;                                           // 0x00588964: andi $t4, $t4, 0xffff
    t5 = t4 + t5;                                               // 0x00588968: addu $t5, $t4, $t5
    at = (t5 < t6) ? 1 : 0;                                     // 0x0058896c: slt $at, $t5, $t6
    if (at != 0) goto label_0x588990;                           // 0x00588970: bnez $at, 0x588990
    /* nop */                                                   // 0x00588974: nop 
    t4 = t5 - t6;                                               // 0x00588978: subu $t4, $t5, $t6
    *(uint16_t*)((t7) + 0x40) = t6;                             // 0x0058897c: sh $t6, 0x40($t7)
    t4 = t4 & 0xffff;                                           // 0x00588980: andi $t4, $t4, 0xffff
    t2 = t2 + t4;                                               // 0x00588984: addu $t2, $t2, $t4
    goto label_0x5889ac;                                        // 0x00588988: b 0x5889ac
    t2 = t2 & 0xffff;                                           // 0x0058898c: andi $t2, $t2, 0xffff
label_0x588990:
    if (t4 == 0) goto label_0x5889ac;                           // 0x00588990: beqz $t4, 0x5889ac
    /* nop */                                                   // 0x00588994: nop 
    t1 = t1 + t6;                                               // 0x00588998: addu $t1, $t1, $t6
    t3 = t3 + 1;                                                // 0x0058899c: addiu $t3, $t3, 1
    *(uint16_t*)(t8) = t5;                                      // 0x005889a0: sh $t5, 0($t8)
    t1 = t1 & 0xffff;                                           // 0x005889a4: andi $t1, $t1, 0xffff
    t3 = t3 & 0xff;                                             // 0x005889a8: andi $t3, $t3, 0xff
label_0x5889ac:
    v1 = v1 + 1;                                                // 0x005889ac: addiu $v1, $v1, 1
label_0x5889b0:
    t4 = (v1 < a3) ? 1 : 0;                                     // 0x005889b0: slt $t4, $v1, $a3
    if (t4 != 0) goto label_0x588930;                           // 0x005889b4: bnez $t4, 0x588930
    t4 = v1 << 1;                                               // 0x005889b8: sll $t4, $v1, 1
    goto label_0x588a80;                                        // 0x005889bc: b 0x588a80
    v1 = t2 & 0xffff;                                           // 0x005889c0: andi $v1, $t2, 0xffff
label_0x5889c4:
    a0 = t1 & 0xffff;                                           // 0x005889c4: andi $a0, $t1, 0xffff
    if (a0 != 0) goto label_0x5889d4;                           // 0x005889c8: bnez $a0, 0x5889d4
    v1 = t2 & 0xffff;                                           // 0x005889cc: andi $v1, $t2, 0xffff
    a0 = t3 & 0xff;                                             // 0x005889d0: andi $a0, $t3, 0xff
label_0x5889d4:
    t0 = a0 & 0xffff;                                           // 0x005889d4: andi $t0, $a0, 0xffff
    t3 = 0;                                                     // 0x005889d8: move $t3, $zero
    a0 = v1 & 0xffff;                                           // 0x005889dc: andi $a0, $v1, 0xffff
    t2 = 0;                                                     // 0x005889e0: move $t2, $zero
    t1 = 0;                                                     // 0x005889e4: move $t1, $zero
    goto label_0x588a70;                                        // 0x005889e8: b 0x588a70
    v1 = 0;                                                     // 0x005889ec: move $v1, $zero
label_0x5889f0:
    t7 = t4 + sp;                                               // 0x005889f0: addu $t7, $t4, $sp
    t8 = t7 + 0x40;                                             // 0x005889f4: addiu $t8, $t7, 0x40
    t6 = *(uint16_t*)(t7);                                      // 0x005889f8: lhu $t6, 0($t7)
    t5 = *(uint16_t*)(t8);                                      // 0x005889fc: lhu $t5, 0($t8)
    at = (t5 < t6) ? 1 : 0;                                     // 0x00588a00: slt $at, $t5, $t6
    if (at == 0) goto label_0x588a6c;                           // 0x00588a04: beqz $at, 0x588a6c
    t4 = t0 - t6;                                               // 0x00588a08: subu $t4, $t0, $t6
    t4 = lo = (uint64_t)a0 * t4; hi = high32;                   // 0x00588a0c: mult $t4, $a0, $t4
    lo = t4 / t0; hi = t4 % t0;                                 // 0x00588a10: div $zero, $t4, $t0
    /* nop */                                                   // 0x00588a14: nop 
    /* nop */                                                   // 0x00588a18: nop 
    t4 = lo;                                                    // 0x00588a1c: mflo $t4
    t4 = a0 - t4;                                               // 0x00588a20: subu $t4, $a0, $t4
    t4 = t4 & 0xffff;                                           // 0x00588a24: andi $t4, $t4, 0xffff
    t5 = t4 + t5;                                               // 0x00588a28: addu $t5, $t4, $t5
    at = (t5 < t6) ? 1 : 0;                                     // 0x00588a2c: slt $at, $t5, $t6
    if (at != 0) goto label_0x588a50;                           // 0x00588a30: bnez $at, 0x588a50
    /* nop */                                                   // 0x00588a34: nop 
    t4 = t5 - t6;                                               // 0x00588a38: subu $t4, $t5, $t6
    *(uint16_t*)((t7) + 0x40) = t6;                             // 0x00588a3c: sh $t6, 0x40($t7)
    t4 = t4 & 0xffff;                                           // 0x00588a40: andi $t4, $t4, 0xffff
    t2 = t2 + t4;                                               // 0x00588a44: addu $t2, $t2, $t4
    goto label_0x588a6c;                                        // 0x00588a48: b 0x588a6c
    t2 = t2 & 0xffff;                                           // 0x00588a4c: andi $t2, $t2, 0xffff
label_0x588a50:
    if (t4 == 0) goto label_0x588a6c;                           // 0x00588a50: beqz $t4, 0x588a6c
    /* nop */                                                   // 0x00588a54: nop 
    t1 = t1 + t6;                                               // 0x00588a58: addu $t1, $t1, $t6
    t3 = t3 + 1;                                                // 0x00588a5c: addiu $t3, $t3, 1
    *(uint16_t*)(t8) = t5;                                      // 0x00588a60: sh $t5, 0($t8)
    t1 = t1 & 0xffff;                                           // 0x00588a64: andi $t1, $t1, 0xffff
    t3 = t3 & 0xff;                                             // 0x00588a68: andi $t3, $t3, 0xff
label_0x588a6c:
    v1 = v1 + 1;                                                // 0x00588a6c: addiu $v1, $v1, 1
label_0x588a70:
    t4 = (v1 < a3) ? 1 : 0;                                     // 0x00588a70: slt $t4, $v1, $a3
    if (t4 != 0) goto label_0x5889f0;                           // 0x00588a74: bnez $t4, 0x5889f0
    t4 = v1 << 1;                                               // 0x00588a78: sll $t4, $v1, 1
    v1 = t2 & 0xffff;                                           // 0x00588a7c: andi $v1, $t2, 0xffff
label_0x588a80:
    if (v1 == 0) goto label_0x588a90;                           // 0x00588a80: beqz $v1, 0x588a90
    a0 = t3 & 0xff;                                             // 0x00588a84: andi $a0, $t3, 0xff
    if (a0 != 0) goto label_0x5889c4;                           // 0x00588a88: bnez $a0, 0x5889c4
    /* nop */                                                   // 0x00588a8c: nop 
label_0x588a90:
    if (v1 == 0) goto label_0x588b48;                           // 0x00588a90: beqz $v1, 0x588b48
    t1 = 0;                                                     // 0x00588a94: move $t1, $zero
    goto label_0x588ac8;                                        // 0x00588a98: b 0x588ac8
    t0 = 0;                                                     // 0x00588a9c: move $t0, $zero
label_0x588aa0:
    a0 = a2 + a0;                                               // 0x00588aa0: addu $a0, $a2, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00588aa4: lbu $a0, 0($a0)
    a0 = a0 & 4;                                                // 0x00588aa8: andi $a0, $a0, 4
    if (a0 != 0) goto label_0x588ac4;                           // 0x00588aac: bnez $a0, 0x588ac4
    a0 = t0 << 1;                                               // 0x00588ab0: sll $a0, $t0, 1
    a0 = a0 + sp;                                               // 0x00588ab4: addu $a0, $a0, $sp
    a0 = *(uint16_t*)(a0);                                      // 0x00588ab8: lhu $a0, 0($a0)
    a0 = t1 + a0;                                               // 0x00588abc: addu $a0, $t1, $a0
    t1 = a0 & 0xffff;                                           // 0x00588ac0: andi $t1, $a0, 0xffff
label_0x588ac4:
    t0 = t0 + 1;                                                // 0x00588ac4: addiu $t0, $t0, 1
label_0x588ac8:
    a0 = (t0 < a3) ? 1 : 0;                                     // 0x00588ac8: slt $a0, $t0, $a3
    if (a0 != 0) goto label_0x588aa0;                           // 0x00588acc: bnez $a0, 0x588aa0
    a0 = t0 << 2;                                               // 0x00588ad0: sll $a0, $t0, 2
    a0 = t1 & 0xffff;                                           // 0x00588ad4: andi $a0, $t1, 0xffff
    if (a0 != 0) goto label_0x588ae8;                           // 0x00588ad8: bnez $a0, 0x588ae8
    t3 = t1 & 0xffff;                                           // 0x00588adc: andi $t3, $t1, 0xffff
    t1 = a3 & 0xffff;                                           // 0x00588ae0: andi $t1, $a3, 0xffff
    t3 = t1 & 0xffff;                                           // 0x00588ae4: andi $t3, $t1, 0xffff
label_0x588ae8:
    goto label_0x588b3c;                                        // 0x00588ae8: b 0x588b3c
    t2 = 0;                                                     // 0x00588aec: move $t2, $zero
label_0x588af0:
    a0 = a2 + a0;                                               // 0x00588af0: addu $a0, $a2, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00588af4: lbu $a0, 0($a0)
    a0 = a0 & 4;                                                // 0x00588af8: andi $a0, $a0, 4
    if (a0 != 0) goto label_0x588b38;                           // 0x00588afc: bnez $a0, 0x588b38
    a0 = t2 << 1;                                               // 0x00588b00: sll $a0, $t2, 1
    t1 = a0 + sp;                                               // 0x00588b04: addu $t1, $a0, $sp
    t0 = *(uint16_t*)(t1);                                      // 0x00588b08: lhu $t0, 0($t1)
    a0 = *(uint16_t*)((t1) + 0x40);                             // 0x00588b0c: lhu $a0, 0x40($t1)
    t0 = t3 - t0;                                               // 0x00588b10: subu $t0, $t3, $t0
    t0 = lo = (uint64_t)v1 * t0; hi = high32;                   // 0x00588b14: mult $t0, $v1, $t0
    lo = t0 / t3; hi = t0 % t3;                                 // 0x00588b18: div $zero, $t0, $t3
    /* nop */                                                   // 0x00588b1c: nop 
    /* nop */                                                   // 0x00588b20: nop 
    t0 = lo;                                                    // 0x00588b24: mflo $t0
    t0 = v1 - t0;                                               // 0x00588b28: subu $t0, $v1, $t0
    t0 = t0 & 0xffff;                                           // 0x00588b2c: andi $t0, $t0, 0xffff
    a0 = a0 + t0;                                               // 0x00588b30: addu $a0, $a0, $t0
    *(uint16_t*)((t1) + 0x40) = a0;                             // 0x00588b34: sh $a0, 0x40($t1)
label_0x588b38:
    t2 = t2 + 1;                                                // 0x00588b38: addiu $t2, $t2, 1
label_0x588b3c:
    a0 = (t2 < a3) ? 1 : 0;                                     // 0x00588b3c: slt $a0, $t2, $a3
    if (a0 != 0) goto label_0x588af0;                           // 0x00588b40: bnez $a0, 0x588af0
    a0 = t2 << 2;                                               // 0x00588b44: sll $a0, $t2, 2
label_0x588b48:
    a2 = 0;                                                     // 0x00588b48: move $a2, $zero
    goto label_0x588b74;                                        // 0x00588b4c: b 0x588b74
    t0 = 0;                                                     // 0x00588b50: move $t0, $zero
label_0x588b54:
    v1 = a2 << 2;                                               // 0x00588b54: sll $v1, $a2, 2
    a0 = a0 + sp;                                               // 0x00588b58: addu $a0, $a0, $sp
    v1 = a1 + v1;                                               // 0x00588b5c: addu $v1, $a1, $v1
    a0 = *(uint16_t*)((a0) + 0x40);                             // 0x00588b60: lhu $a0, 0x40($a0)
    a2 = a2 + 1;                                                // 0x00588b64: addiu $a2, $a2, 1
    a0 = t0 + a0;                                               // 0x00588b68: addu $a0, $t0, $a0
    *(uint16_t*)((v1) + 2) = a0;                                // 0x00588b6c: sh $a0, 2($v1)
    t0 = a0 & 0xffff;                                           // 0x00588b70: andi $t0, $a0, 0xffff
label_0x588b74:
    v1 = (a2 < a3) ? 1 : 0;                                     // 0x00588b74: slt $v1, $a2, $a3
    if (v1 != 0) goto label_0x588b54;                           // 0x00588b78: bnez $v1, 0x588b54
    a0 = a2 << 1;                                               // 0x00588b7c: sll $a0, $a2, 1
label_0x588b80:
    return;                                                     // 0x00588b80: jr $ra
    sp = sp + 0x80;                                             // 0x00588b84: addiu $sp, $sp, 0x80
}