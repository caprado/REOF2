void func_00560080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00560080: addiu $sp, $sp, -0x40
    a2 = 0x36 << 16;                                            // 0x00560084: lui $a2, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00560088: sd $ra, 0x20($sp)
    a2 = 0x00362c70;  // a2 + 0x2c70                            // 0x0056008c: addiu $a2, $a2, 0x2c70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00560090: sq $s1, 0x10($sp)
    v1 = 3;                                                     // 0x00560094: addiu $v1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x00560098: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0056009c: move $s1, $a0
    a3 = *(int16_t*)((a0) + 4);                                 // 0x005600a0: lh $a3, 4($a0)
    a1 = *(uint8_t*)((a0) + 6);                                 // 0x005600a4: lbu $a1, 6($a0)
    a0 = a3 << 4;                                               // 0x005600a8: sll $a0, $a3, 4
    a0 = a0 - a3;                                               // 0x005600ac: subu $a0, $a0, $a3
    a0 = a0 << 3;                                               // 0x005600b0: sll $a0, $a0, 3
    if (a1 == v1) goto label_0x5601c8;                          // 0x005600b4: beq $a1, $v1, 0x5601c8
    s0 = a2 + a0;                                               // 0x005600b8: addu $s0, $a2, $a0
    v1 = 2;                                                     // 0x005600bc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x560144;                          // 0x005600c0: beq $a1, $v1, 0x560144
    a0 = 1;                                                     // 0x005600c4: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5600e0;                          // 0x005600c8: beq $a1, $a0, 0x5600e0
    /* nop */                                                   // 0x005600cc: nop 
    if (a1 == 0) goto label_0x5601dc;                           // 0x005600d0: beqz $a1, 0x5601dc
    /* nop */                                                   // 0x005600d4: nop 
    goto label_0x5601e0;                                        // 0x005600d8: b 0x5601e0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005600dc: ld $ra, 0x20($sp)
label_0x5600e0:
    v1 = *(uint8_t*)((s1) + 7);                                 // 0x005600e0: lbu $v1, 7($s1)
    if (v1 == a0) goto label_0x5600f4;                          // 0x005600e4: beq $v1, $a0, 0x5600f4
    /* nop */                                                   // 0x005600e8: nop 
    goto label_0x5601dc;                                        // 0x005600ec: b 0x5601dc
    /* nop */                                                   // 0x005600f0: nop 
label_0x5600f4:
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x005600f4: lh $v1, 0x12($s1)
    if (v1 > 0) goto label_0x560138;                            // 0x005600f8: bgtz $v1, 0x560138
    /* nop */                                                   // 0x005600fc: nop 
    a0 = *(int8_t*)((s0) + 1);                                  // 0x00560100: lb $a0, 1($s0)
    a1 = *(int8_t*)((s1) + 8);                                  // 0x00560104: lb $a1, 8($s1)
    func_005cddc0();  // 5cddc0                                 // 0x00560108: jal 0x5cddc0
    a2 = sp + 0x3f;                                             // 0x0056010c: addiu $a2, $sp, 0x3f
    v1 = (int64_t)v0 << 0x38;                                   // 0x00560110: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00560114: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x560130;                            // 0x00560118: bltz $v1, 0x560130
    /* nop */                                                   // 0x0056011c: nop 
    a2 = *(uint8_t*)((sp) + 0x3f);                              // 0x00560120: lbu $a2, 0x3f($sp)
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x00560124: lbu $a1, 8($s1)
    func_00664300();  // 664300                                 // 0x00560128: jal 0x664300
    a0 = s0;                                                    // 0x0056012c: move $a0, $s0
label_0x560130:
    goto label_0x5601dc;                                        // 0x00560130: b 0x5601dc
    *(uint8_t*)((s1) + 6) = 0;                                  // 0x00560134: sb $zero, 6($s1)
label_0x560138:
    v1 = v1 + -1;                                               // 0x00560138: addiu $v1, $v1, -1
    goto label_0x5601dc;                                        // 0x0056013c: b 0x5601dc
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x00560140: sh $v1, 0x12($s1)
label_0x560144:
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x00560144: lh $v1, 0x12($s1)
    if (v1 != 0) goto label_0x5601bc;                           // 0x00560148: bnez $v1, 0x5601bc
    /* nop */                                                   // 0x0056014c: nop 
    a2 = *(uint16_t*)((s1) + 0x10);                             // 0x00560150: lhu $a2, 0x10($s1)
    v0 = 0x71 << 16;                                            // 0x00560154: lui $v0, 0x71
    a1 = 7;                                                     // 0x00560158: addiu $a1, $zero, 7
    v1 = 0x96;                                                  // 0x0056015c: addiu $v1, $zero, 0x96
    v0 = 0x007179e0;  // v0 + 0x79e0                            // 0x00560160: addiu $v0, $v0, 0x79e0
    a0 = s0;                                                    // 0x00560164: move $a0, $s0
    a2 = a2 + 1;                                                // 0x00560168: addiu $a2, $a2, 1
    lo = a2 / a1; hi = a2 % a1;                                 // 0x0056016c: div $zero, $a2, $a1
    /* nop */                                                   // 0x00560170: nop 
    /* nop */                                                   // 0x00560174: nop 
    a1 = hi;                                                    // 0x00560178: mfhi $a1
    *(uint16_t*)((s1) + 0x10) = a1;                             // 0x0056017c: sh $a1, 0x10($s1)
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x00560180: sh $v1, 0x12($s1)
    a1 = *(uint16_t*)((s1) + 0x10);                             // 0x00560184: lhu $a1, 0x10($s1)
    v1 = a1 << 1;                                               // 0x00560188: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0056018c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00560190: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00560194: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00560198: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0056019c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005601a0: lwc1 $f0, 8($v0)
    *(float*)((s0) + 8) = FPU_F2;  // Store float               // 0x005601a4: swc1 $f2, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F1;  // Store float             // 0x005601a8: swc1 $f1, 0xc($s0)
    func_006642a0();  // 6642a0                                 // 0x005601ac: jal 0x6642a0
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x005601b0: swc1 $f0, 0x10($s0)
    goto label_0x5601dc;                                        // 0x005601b4: b 0x5601dc
    /* nop */                                                   // 0x005601b8: nop 
label_0x5601bc:
    v1 = v1 + -1;                                               // 0x005601bc: addiu $v1, $v1, -1
    goto label_0x5601dc;                                        // 0x005601c0: b 0x5601dc
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x005601c4: sh $v1, 0x12($s1)
label_0x5601c8:
    a2 = *(uint8_t*)((s1) + 7);                                 // 0x005601c8: lbu $a2, 7($s1)
    a0 = s0;                                                    // 0x005601cc: move $a0, $s0
    a1 = s1;                                                    // 0x005601d0: move $a1, $s1
    func_005602d0();  // 5602d0                                 // 0x005601d4: jal 0x5602d0
    a3 = 1;                                                     // 0x005601d8: addiu $a3, $zero, 1
label_0x5601dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005601dc: ld $ra, 0x20($sp)
label_0x5601e0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005601e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005601e4: lq $s0, 0($sp)
    return;                                                     // 0x005601e8: jr $ra
    sp = sp + 0x40;                                             // 0x005601ec: addiu $sp, $sp, 0x40
}