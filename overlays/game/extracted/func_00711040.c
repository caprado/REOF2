void func_00711040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00711040: addiu $sp, $sp, -0x30
    v0 = 0x48 << 16;                                            // 0x00711044: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00711048: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x0071104c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00711050: sq $s1, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00711054: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x00711058: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0071105c: move $s1, $a0
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00711060: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x00711064: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00711068: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0071106c: sll $v1, $v1, 8
    func_0058eb60();  // 58eb60                                 // 0x00711070: jal 0x58eb60
    s0 = v0 + v1;                                               // 0x00711074: addu $s0, $v0, $v1
    if (v0 != 0) goto label_0x711094;                           // 0x00711078: bnez $v0, 0x711094
    v1 = 2;                                                     // 0x0071107c: addiu $v1, $zero, 2
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00711080: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x1b0;                                            // 0x00711084: andi $v1, $v1, 0x1b0
    if (v1 == 0) goto label_0x71109c;                           // 0x00711088: beqz $v1, 0x71109c
    a0 = 3;                                                     // 0x0071108c: addiu $a0, $zero, 3
    v1 = 2;                                                     // 0x00711090: addiu $v1, $zero, 2
label_0x711094:
    goto label_0x7110ac;                                        // 0x00711094: b 0x7110ac
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00711098: sb $v1, 4($s1)
label_0x71109c:
    at = 0x49 << 16;                                            // 0x0071109c: lui $at, 0x49
    v1 = 0xff;                                                  // 0x007110a0: addiu $v1, $zero, 0xff
    g_00491359 = a0;  // Global at 0x00491359                   // 0x007110a4: sb $a0, 0x1359($at)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x007110a8: sb $v1, 0x32($s0)
label_0x7110ac:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x007110ac: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x007110b0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x7111b0;                          // 0x007110b4: beq $a0, $v1, 0x7111b0
    v1 = 2;                                                     // 0x007110b8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x711184;                          // 0x007110bc: beq $a0, $v1, 0x711184
    /* nop */                                                   // 0x007110c0: nop 
    v1 = 1;                                                     // 0x007110c4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x711114;                          // 0x007110c8: beq $a0, $v1, 0x711114
    /* nop */                                                   // 0x007110cc: nop 
    if (a0 == 0) goto label_0x7110e0;                           // 0x007110d0: beqz $a0, 0x7110e0
    /* nop */                                                   // 0x007110d4: nop 
    goto label_0x7111d8;                                        // 0x007110d8: b 0x7111d8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007110dc: ld $ra, 0x20($sp)
label_0x7110e0:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x007110e0: sb $v1, 4($s1)
    a0 = s0;                                                    // 0x007110e4: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x007110e8: jal 0x543dc0
    a1 = 5;                                                     // 0x007110ec: addiu $a1, $zero, 5
    v0 = 2;                                                     // 0x007110f0: addiu $v0, $zero, 2
    a1 = 1;                                                     // 0x007110f4: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xad4) = v0;                             // 0x007110f8: sb $v0, 0xad4($s0)
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x007110fc: lw $a0, 0x60($s1)
    func_0065f600();  // 65f600                                 // 0x00711100: jal 0x65f600
    a2 = 0x12c;                                                 // 0x00711104: addiu $a2, $zero, 0x12c
    v1 = 2;                                                     // 0x00711108: addiu $v1, $zero, 2
    goto label_0x7111d4;                                        // 0x0071110c: b 0x7111d4
    *(uint8_t*)((s1) + 3) = v1;                                 // 0x00711110: sb $v1, 3($s1)
label_0x711114:
    func_0065fb50();  // 65fb50                                 // 0x00711114: jal 0x65fb50
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x00711118: lw $a0, 0x60($s1)
    v1 = 2;                                                     // 0x0071111c: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x7111d4;                          // 0x00711120: beq $v0, $v1, 0x7111d4
    a1 = 1;                                                     // 0x00711124: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x71116c;                          // 0x00711128: beq $v0, $a1, 0x71116c
    a0 = s0;                                                    // 0x0071112c: move $a0, $s0
    if (v0 == 0) goto label_0x711140;                           // 0x00711130: beqz $v0, 0x711140
    /* nop */                                                   // 0x00711134: nop 
    goto label_0x7111d4;                                        // 0x00711138: b 0x7111d4
    /* nop */                                                   // 0x0071113c: nop 
label_0x711140:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x00711140: lw $a0, 0x64($s1)
    func_00543620();  // 543620                                 // 0x00711144: jal 0x543620
    a2 = 0;                                                     // 0x00711148: move $a2, $zero
    a0 = s0;                                                    // 0x0071114c: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x00711150: jal 0x543dc0
    a1 = 0;                                                     // 0x00711154: move $a1, $zero
    a0 = 3;                                                     // 0x00711158: addiu $a0, $zero, 3
    v1 = 0x9b;                                                  // 0x0071115c: addiu $v1, $zero, 0x9b
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x00711160: sb $a0, 4($s1)
    goto label_0x7111d4;                                        // 0x00711164: b 0x7111d4
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00711168: sh $v1, 0xc($s1)
label_0x71116c:
    func_00543dc0();  // 543dc0                                 // 0x0071116c: jal 0x543dc0
    a1 = 0;                                                     // 0x00711170: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x00711174: jal 0x58e1a0
    a0 = s1;                                                    // 0x00711178: move $a0, $s1
    goto label_0x7111d4;                                        // 0x0071117c: b 0x7111d4
    /* nop */                                                   // 0x00711180: nop 
label_0x711184:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x00711184: lw $a0, 0x60($s1)
    a1 = 0;                                                     // 0x00711188: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x0071118c: jal 0x65f600
    a2 = 0;                                                     // 0x00711190: move $a2, $zero
    a0 = s0;                                                    // 0x00711194: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x00711198: jal 0x543dc0
    a1 = 0;                                                     // 0x0071119c: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x007111a0: jal 0x58e1a0
    a0 = s1;                                                    // 0x007111a4: move $a0, $s1
    goto label_0x7111d4;                                        // 0x007111a8: b 0x7111d4
    /* nop */                                                   // 0x007111ac: nop 
label_0x7111b0:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x007111b0: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x007111b4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x007111b8: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007111bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007111c0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x7111d4;                           // 0x007111c4: bgez $v1, 0x7111d4
    a0 = s1;                                                    // 0x007111c8: move $a0, $s1
    func_0058e1a0();  // 58e1a0                                 // 0x007111cc: jal 0x58e1a0
    /* nop */                                                   // 0x007111d0: nop 
label_0x7111d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007111d4: ld $ra, 0x20($sp)
label_0x7111d8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007111d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007111dc: lq $s0, 0($sp)
    return;                                                     // 0x007111e0: jr $ra
    sp = sp + 0x30;                                             // 0x007111e4: addiu $sp, $sp, 0x30
}