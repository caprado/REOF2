void func_00708fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00708fe0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00708fe4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00708fe8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00708fec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xc47);                             // 0x00708ff0: lbu $a1, 0xc47($a0)
    func_00611330();  // 611330                                 // 0x00708ff4: jal 0x611330
    s1 = a0;                                                    // 0x00708ff8: move $s1, $a0
    func_00614680();  // 614680                                 // 0x00708ffc: jal 0x614680
    a0 = s1;                                                    // 0x00709000: move $a0, $s1
    g_0024b2e8 = v0;  // Global at 0x0024b2e8 (gp-0x5e08)       // 0x00709004: sw $v0, -0x5e08($gp)
    a0 = s1;                                                    // 0x00709008: move $a0, $s1
    v0 = g_0024b2e8;  // Global at 0x0024b2e8 (gp-0x5e08)       // 0x0070900c: lw $v0, -0x5e08($gp)
    *(uint32_t*)((s1) + 0x11c) = v0;                            // 0x00709010: sw $v0, 0x11c($s1)
    a1 = g_0024b2e8;  // Global at 0x0024b2e8 (gp-0x5e08)       // 0x00709014: lw $a1, -0x5e08($gp)
    func_0034a060();  // 34a060                                 // 0x00709018: jal 0x34a060
    a2 = sp + 0x38;                                             // 0x0070901c: addiu $a2, $sp, 0x38
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x00709020: lh $a1, 0x92($s1)
    v1 = 8;                                                     // 0x00709024: addiu $v1, $zero, 8
    v0 = *(int16_t*)((sp) + 0x3a);                              // 0x00709028: lh $v0, 0x3a($sp)
    a0 = s1;                                                    // 0x0070902c: move $a0, $s1
    v0 = a1 - v0;                                               // 0x00709030: subu $v0, $a1, $v0
    v0 = v0 & 0xffff;                                           // 0x00709034: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xd;                                   // 0x00709038: srl $v0, $v0, 0xd
    v0 = v0 & 0xffff;                                           // 0x0070903c: andi $v0, $v0, 0xffff
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x00709040: sb $v0, 0xb37($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00709044: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00709048: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070904c: nop 
    /* nop */                                                   // 0x00709050: nop 
    v0 = lo;                                                    // 0x00709054: mflo $v0
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x00709058: sh $v0, 0x10($s1)
    a1 = g_0024b2e8;  // Global at 0x0024b2e8 (gp-0x5e08)       // 0x0070905c: lw $a1, -0x5e08($gp)
    func_00615a40();  // 615a40                                 // 0x00709060: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x00709064: addiu $a2, $zero, 0x3e8
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x00709068: lbu $v1, 0x141($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x0070906c: dsll32 $s0, $v0, 0x18
    v0 = 0x73 << 16;                                            // 0x00709070: lui $v0, 0x73
    a0 = s1;                                                    // 0x00709074: move $a0, $s1
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x00709078: addiu $v0, $v0, 0x74f0
    a1 = 0x29;                                                  // 0x0070907c: addiu $a1, $zero, 0x29
    v1 = v1 << 2;                                               // 0x00709080: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00709084: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00709088: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0070908c: jalr $v0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00709090: dsra32 $s0, $s0, 0x18
    func_0063aa90();  // 63aa90                                 // 0x00709094: jal 0x63aa90
    a0 = g_0024b2e8;  // Global at 0x0024b2e8 (gp-0x5e08)       // 0x00709098: lw $a0, -0x5e08($gp)
    v0 = (int64_t)s0 << 0x38;                                   // 0x0070909c: dsll32 $v0, $s0, 0x18
    a0 = 1;                                                     // 0x007090a0: addiu $a0, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007090a4: dsra32 $v0, $v0, 0x18
    if (v0 == a0) goto label_0x7090f4;                          // 0x007090a8: beq $v0, $a0, 0x7090f4
    v1 = 4;                                                     // 0x007090ac: addiu $v1, $zero, 4
    a1 = 2;                                                     // 0x007090b0: addiu $a1, $zero, 2
    if (v0 == a1) goto label_0x7090c4;                          // 0x007090b4: beq $v0, $a1, 0x7090c4
    v1 = 3;                                                     // 0x007090b8: addiu $v1, $zero, 3
    goto label_0x70919c;                                        // 0x007090bc: b 0x70919c
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x007090c0: lbu $v0, 0x140($s1)
label_0x7090c4:
    v0 = 0xff;                                                  // 0x007090c4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x007090c8: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x007090cc: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x007090d0: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x007090d4: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0xc4c) = 0;                             // 0x007090d8: sh $zero, 0xc4c($s1)
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x007090dc: sb $v0, 0x32($s1)
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x007090e0: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x007090e4: jal 0x6140b0
    a0 = s1;                                                    // 0x007090e8: move $a0, $s1
    goto label_0x709204;                                        // 0x007090ec: b 0x709204
    v0 = 1;                                                     // 0x007090f0: addiu $v0, $zero, 1
label_0x7090f4:
    v0 = 0xff;                                                  // 0x007090f4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x007090f8: sb $v1, 8($s1)
    at = 0x49 << 16;                                            // 0x007090fc: lui $at, 0x49
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00709100: sb $zero, 9($s1)
    v1 = 0x20 << 16;                                            // 0x00709104: lui $v1, 0x20
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00709108: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0070910c: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x00709110: sb $v0, 0x32($s1)
    v0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x00709114: lw $v0, -8($at)
    v0 = v0 & v1;                                               // 0x00709118: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x70913c;                           // 0x0070911c: beqz $v0, 0x70913c
    at = 0x49 << 16;                                            // 0x00709120: lui $at, 0x49
    v0 = g_00490038;  // Global at 0x00490038                   // 0x00709124: lw $v0, 0x38($at)
    v0 = v0 & v1;                                               // 0x00709128: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x70913c;                           // 0x0070912c: bnez $v0, 0x70913c
    /* nop */                                                   // 0x00709130: nop 
    goto label_0x709190;                                        // 0x00709134: b 0x709190
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00709138: sb $a0, 9($s1)
label_0x70913c:
    func_00708350();  // 708350                                 // 0x0070913c: jal 0x708350
    a0 = s1;                                                    // 0x00709140: move $a0, $s1
    v0 = v0 & 0xff;                                             // 0x00709144: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x709158;                           // 0x00709148: bnez $v0, 0x709158
    /* nop */                                                   // 0x0070914c: nop 
    goto label_0x709204;                                        // 0x00709150: b 0x709204
    v0 = 1;                                                     // 0x00709154: addiu $v0, $zero, 1
label_0x709158:
    v1 = *(uint8_t*)((s1) + 0xbc1);                             // 0x00709158: lbu $v1, 0xbc1($s1)
    v0 = 5;                                                     // 0x0070915c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x709174;                          // 0x00709160: beq $v1, $v0, 0x709174
    a0 = 0x71;                                                  // 0x00709164: addiu $a0, $zero, 0x71
    v0 = 0xf;                                                   // 0x00709168: addiu $v0, $zero, 0xf
    if (v1 != v0) goto label_0x709184;                          // 0x0070916c: bne $v1, $v0, 0x709184
    /* nop */                                                   // 0x00709170: nop 
label_0x709174:
    func_005433f0();  // 5433f0                                 // 0x00709174: jal 0x5433f0
    a1 = 1;                                                     // 0x00709178: addiu $a1, $zero, 1
    goto label_0x709194;                                        // 0x0070917c: b 0x709194
    v0 = 1;                                                     // 0x00709180: addiu $v0, $zero, 1
label_0x709184:
    a0 = 0x70;                                                  // 0x00709184: addiu $a0, $zero, 0x70
    func_005433f0();  // 5433f0                                 // 0x00709188: jal 0x5433f0
    a1 = 1;                                                     // 0x0070918c: addiu $a1, $zero, 1
label_0x709190:
    v0 = 1;                                                     // 0x00709190: addiu $v0, $zero, 1
label_0x709194:
    goto label_0x709208;                                        // 0x00709194: b 0x709208
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00709198: ld $ra, 0x20($sp)
label_0x70919c:
    if (v0 == a1) goto label_0x7091e0;                          // 0x0070919c: beq $v0, $a1, 0x7091e0
    v1 = 3;                                                     // 0x007091a0: addiu $v1, $zero, 3
    if (v0 == a0) goto label_0x7091bc;                          // 0x007091a4: beq $v0, $a0, 0x7091bc
    /* nop */                                                   // 0x007091a8: nop 
    if (v0 == 0) goto label_0x7091bc;                           // 0x007091ac: beqz $v0, 0x7091bc
    /* nop */                                                   // 0x007091b0: nop 
    goto label_0x709204;                                        // 0x007091b4: b 0x709204
    v0 = 1;                                                     // 0x007091b8: addiu $v0, $zero, 1
label_0x7091bc:
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x007091bc: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x007091c0: jal 0x6140b0
    a0 = s1;                                                    // 0x007091c4: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x007091c8: lw $v0, 0xcb0($s1)
    v0 = v0 & 0x20;                                             // 0x007091cc: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x709200;                           // 0x007091d0: beqz $v0, 0x709200
    v0 = 0x58;                                                  // 0x007091d4: addiu $v0, $zero, 0x58
    goto label_0x709200;                                        // 0x007091d8: b 0x709200
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x007091dc: sb $v0, 0xc54($s1)
label_0x7091e0:
    v0 = 0xff;                                                  // 0x007091e0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x007091e4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x007091e8: sb $a1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x007091ec: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x007091f0: sb $zero, 0xb($s1)
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x007091f4: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x007091f8: jal 0x6140b0
    a0 = s1;                                                    // 0x007091fc: move $a0, $s1
label_0x709200:
    v0 = 1;                                                     // 0x00709200: addiu $v0, $zero, 1
label_0x709204:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00709204: ld $ra, 0x20($sp)
label_0x709208:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00709208: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070920c: lq $s0, 0($sp)
    return;                                                     // 0x00709210: jr $ra
    sp = sp + 0x40;                                             // 0x00709214: addiu $sp, $sp, 0x40
}