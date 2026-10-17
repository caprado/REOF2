void func_00545060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00545060: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x00545064: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00545068: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054506c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545070: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545074: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00545078: lbu $a2, 8($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0054507c: lw $s0, 0x24($a0)
    if (a2 == v1) goto label_0x5452d8;                          // 0x00545080: beq $a2, $v1, 0x5452d8
    s2 = a0;                                                    // 0x00545084: move $s2, $a0
    a1 = 1;                                                     // 0x00545088: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5450c4;                          // 0x0054508c: beq $a2, $a1, 0x5450c4
    /* nop */                                                   // 0x00545090: nop 
    if (a2 == 0) goto label_0x5450a4;                           // 0x00545094: beqz $a2, 0x5450a4
    a0 = a2 + 1;                                                // 0x00545098: addiu $a0, $a2, 1
    goto label_0x5452ec;                                        // 0x0054509c: b 0x5452ec
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005450a0: ld $ra, 0x30($sp)
label_0x5450a4:
    v1 = 5;                                                     // 0x005450a4: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005450a8: sb $a0, 8($s2)
    *(uint8_t*)((s2) + 1) = a1;                                 // 0x005450ac: sb $a1, 1($s2)
    a0 = *(int32_t*)((s2) + 0x1f4);                             // 0x005450b0: lw $a0, 0x1f4($s2)
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x005450b4: lw $a0, 0x18($a0)
    *(uint32_t*)((s2) + 0x1f8) = a0;                            // 0x005450b8: sw $a0, 0x1f8($s2)
    *(uint16_t*)((s2) + 0x12) = v1;                             // 0x005450bc: sh $v1, 0x12($s2)
    *(uint8_t*)((s2) + 0x1e0) = 0;                              // 0x005450c0: sb $zero, 0x1e0($s2)
label_0x5450c4:
    v1 = *(uint8_t*)((s2) + 0x1e0);                             // 0x005450c4: lbu $v1, 0x1e0($s2)
    if (v1 != 0) goto label_0x545118;                           // 0x005450c8: bnez $v1, 0x545118
    /* nop */                                                   // 0x005450cc: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005450d0: lbu $v1, 8($s0)
    a0 = 2;                                                     // 0x005450d4: addiu $a0, $zero, 2
    if (v1 != a0) goto label_0x545114;                          // 0x005450d8: bne $v1, $a0, 0x545114
    v1 = 1;                                                     // 0x005450dc: addiu $v1, $zero, 1
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005450e0: lbu $a1, 9($s0)
    v1 = 0x32;                                                  // 0x005450e4: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x5450f8;                          // 0x005450e8: beq $a1, $v1, 0x5450f8
    v1 = 0x32;                                                  // 0x005450ec: addiu $v1, $zero, 0x32
    if (a1 != a0) goto label_0x545110;                          // 0x005450f0: bne $a1, $a0, 0x545110
    /* nop */                                                   // 0x005450f4: nop 
label_0x5450f8:
    if (a1 != v1) goto label_0x545118;                          // 0x005450f8: bne $a1, $v1, 0x545118
    /* nop */                                                   // 0x005450fc: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00545100: lbu $v1, 0xa($s0)
    at = (v1 < 0x14) ? 1 : 0;                                   // 0x00545104: slti $at, $v1, 0x14
    if (at == 0) goto label_0x545118;                           // 0x00545108: beqz $at, 0x545118
    /* nop */                                                   // 0x0054510c: nop 
label_0x545110:
    v1 = 1;                                                     // 0x00545110: addiu $v1, $zero, 1
label_0x545114:
    *(uint8_t*)((s2) + 0x1e0) = v1;                             // 0x00545114: sb $v1, 0x1e0($s2)
label_0x545118:
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x00545118: lbu $a0, 9($s2)
    v1 = 1;                                                     // 0x0054511c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x545160;                          // 0x00545120: beq $a0, $v1, 0x545160
    /* nop */                                                   // 0x00545124: nop 
    if (a0 == 0) goto label_0x545138;                           // 0x00545128: beqz $a0, 0x545138
    /* nop */                                                   // 0x0054512c: nop 
    goto label_0x5452e8;                                        // 0x00545130: b 0x5452e8
    /* nop */                                                   // 0x00545134: nop 
label_0x545138:
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00545138: sb $v1, 1($s2)
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x0054513c: lbu $v1, 9($s2)
    v1 = v1 + 1;                                                // 0x00545140: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x00545144: sb $v1, 9($s2)
    FPU_F2 = *(float*)((s2) + 0x44);  // Load float             // 0x00545148: lwc1 $f2, 0x44($s2)
    FPU_F1 = *(float*)((s2) + 0x48);  // Load float             // 0x0054514c: lwc1 $f1, 0x48($s2)
    FPU_F0 = *(float*)((s2) + 0x4c);  // Load float             // 0x00545150: lwc1 $f0, 0x4c($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x00545154: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x00545158: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0054515c: swc1 $f0, 0x40($s2)
label_0x545160:
    v1 = *(uint8_t*)((s2) + 5);                                 // 0x00545160: lbu $v1, 5($s2)
    if (v1 != 0) goto label_0x545250;                           // 0x00545164: bnez $v1, 0x545250
    /* nop */                                                   // 0x00545168: nop 
    v1 = *(int8_t*)((s2) + 1);                                  // 0x0054516c: lb $v1, 1($s2)
    if (v1 == 0) goto label_0x545198;                           // 0x00545170: beqz $v1, 0x545198
    /* nop */                                                   // 0x00545174: nop 
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00545178: lh $v1, 0xe($s2)
    v1 = v1 + -1;                                               // 0x0054517c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00545180: sh $v1, 0xe($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00545184: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00545188: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x545198;                           // 0x0054518c: bgez $v1, 0x545198
    /* nop */                                                   // 0x00545190: nop 
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00545194: sb $zero, 1($s2)
label_0x545198:
    v1 = *(uint8_t*)((s2) + 0x1e0);                             // 0x00545198: lbu $v1, 0x1e0($s2)
    if (v1 == 0) goto label_0x5451bc;                           // 0x0054519c: beqz $v1, 0x5451bc
    a0 = s2;                                                    // 0x005451a0: move $a0, $s2
    func_00627920();  // 627920                                 // 0x005451a4: jal 0x627920
    /* nop */                                                   // 0x005451a8: nop 
    func_00626970();  // 626970                                 // 0x005451ac: jal 0x626970
    a0 = s2;                                                    // 0x005451b0: move $a0, $s2
    goto label_0x5452e8;                                        // 0x005451b4: b 0x5452e8
    /* nop */                                                   // 0x005451b8: nop 
label_0x5451bc:
    v1 = *(int16_t*)((s2) + 0x12);                              // 0x005451bc: lh $v1, 0x12($s2)
    v1 = v1 + -1;                                               // 0x005451c0: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x12) = v1;                             // 0x005451c4: sh $v1, 0x12($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005451c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005451cc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x545288;                            // 0x005451d0: bgtz $v1, 0x545288
    s1 = s2 + 0x114;                                            // 0x005451d4: addiu $s1, $s2, 0x114
    v0 = 5;                                                     // 0x005451d8: addiu $v0, $zero, 5
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x005451dc: sh $v0, 0x12($s2)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x005451e0: lh $v0, 0xc($s2)
    v0 = v0 + 1;                                                // 0x005451e4: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005451e8: sh $v0, 0xc($s2)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x005451ec: lh $v0, 0xc($s2)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x005451f0: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x545200;                           // 0x005451f4: bnez $v0, 0x545200
    a0 = s2;                                                    // 0x005451f8: move $a0, $s2
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x005451fc: sh $zero, 0xc($s2)
label_0x545200:
    func_00545300();  // 545300                                 // 0x00545200: jal 0x545300
    /* nop */                                                   // 0x00545204: nop 
    if (v0 != 0) goto label_0x545228;                           // 0x00545208: bnez $v0, 0x545228
    a0 = s2;                                                    // 0x0054520c: move $a0, $s2
    func_00627920();  // 627920                                 // 0x00545210: jal 0x627920
    /* nop */                                                   // 0x00545214: nop 
    func_00626970();  // 626970                                 // 0x00545218: jal 0x626970
    a0 = s2;                                                    // 0x0054521c: move $a0, $s2
    goto label_0x5452e8;                                        // 0x00545220: b 0x5452e8
    /* nop */                                                   // 0x00545224: nop 
label_0x545228:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00545228: lh $v1, 0xc($s2)
    v0 = 0x8000 << 16;                                          // 0x0054522c: lui $v0, 0x8000
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x00545230: lbu $a3, 4($s2)
    a0 = s0;                                                    // 0x00545234: move $a0, $s0
    a1 = *(int32_t*)((s2) + 0x1f0);                             // 0x00545238: lw $a1, 0x1f0($s2)
    a2 = s2 + 0x44;                                             // 0x0054523c: addiu $a2, $s2, 0x44
    func_00544e90();  // 544e90                                 // 0x00545240: jal 0x544e90
    t0 = v1 | v0;                                               // 0x00545244: or $t0, $v1, $v0
    goto label_0x545284;                                        // 0x00545248: b 0x545284
    /* nop */                                                   // 0x0054524c: nop 
label_0x545250:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00545250: lh $v1, 0xe($s2)
    v1 = v1 + -1;                                               // 0x00545254: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00545258: sh $v1, 0xe($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054525c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00545260: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x545284;                           // 0x00545264: bgez $v1, 0x545284
    /* nop */                                                   // 0x00545268: nop 
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x0054526c: lbu $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x00545270: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00545274: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00545278: sb $zero, 9($s2)
    goto label_0x5452e8;                                        // 0x0054527c: b 0x5452e8
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00545280: sb $zero, 1($s2)
label_0x545284:
    s1 = s2 + 0x114;                                            // 0x00545284: addiu $s1, $s2, 0x114
label_0x545288:
    goto label_0x5452b8;                                        // 0x00545288: b 0x5452b8
    s0 = 0;                                                     // 0x0054528c: move $s0, $zero
label_0x545290:
    v0 = s0 << 1;                                               // 0x00545290: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00545294: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00545298: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x0054529c: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x005452a0: lw $a1, 0x20($v1)
    func_006272b0();  // 6272b0                                 // 0x005452a4: jal 0x6272b0
    a0 = s2;                                                    // 0x005452a8: move $a0, $s2
    v1 = s2 + s0;                                               // 0x005452ac: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x005452b0: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x005452b4: addiu $s0, $s0, 1
label_0x5452b8:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x005452b8: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005452bc: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x545290;                           // 0x005452c0: bnez $v1, 0x545290
    v1 = s0 << 2;                                               // 0x005452c4: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x005452c8: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x005452cc: addiu $v1, $v1, 2
    goto label_0x5452e8;                                        // 0x005452d0: b 0x5452e8
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x005452d4: sh $v1, 0x10($s2)
label_0x5452d8:
    func_00627920();  // 627920                                 // 0x005452d8: jal 0x627920
    /* nop */                                                   // 0x005452dc: nop 
    func_00626970();  // 626970                                 // 0x005452e0: jal 0x626970
    a0 = s2;                                                    // 0x005452e4: move $a0, $s2
label_0x5452e8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005452e8: ld $ra, 0x30($sp)
label_0x5452ec:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005452ec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005452f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005452f4: lq $s0, 0($sp)
    return;                                                     // 0x005452f8: jr $ra
    sp = sp + 0x40;                                             // 0x005452fc: addiu $sp, $sp, 0x40
}