void func_00560520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560520: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00560524: sd $ra, 0($sp)
    t3 = *(int32_t*)((a0) + 0x24);                              // 0x00560528: lw $t3, 0x24($a0)
    if (t3 != 0) goto label_0x560538;                           // 0x0056052c: bnez $t3, 0x560538
    v1 = 3;                                                     // 0x00560530: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00560534: sb $v1, 8($a0)
label_0x560538:
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00560538: lbu $a1, 8($a0)
    v1 = 3;                                                     // 0x0056053c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5606b4;                          // 0x00560540: beq $a1, $v1, 0x5606b4
    t2 = 2;                                                     // 0x00560544: addiu $t2, $zero, 2
    if (a1 == t2) goto label_0x5606a8;                          // 0x00560548: beq $a1, $t2, 0x5606a8
    v1 = a1 + 1;                                                // 0x0056054c: addiu $v1, $a1, 1
    t1 = 1;                                                     // 0x00560550: addiu $t1, $zero, 1
    if (a1 == t1) goto label_0x5605f4;                          // 0x00560554: beq $a1, $t1, 0x5605f4
    /* nop */                                                   // 0x00560558: nop 
    if (a1 == 0) goto label_0x56056c;                           // 0x0056055c: beqz $a1, 0x56056c
    v1 = 2 << 16;                                               // 0x00560560: lui $v1, 2
    goto label_0x5606b4;                                        // 0x00560564: b 0x5606b4
    /* nop */                                                   // 0x00560568: nop 
label_0x56056c:
    t0 = 0x3f80 << 16;                                          // 0x0056056c: lui $t0, 0x3f80
    v1 = 0x0002c2c3;  // v1 | 0xc2c3                            // 0x00560570: ori $v1, $v1, 0xc2c3
    a3 = 0x3f40 << 16;                                          // 0x00560574: lui $a3, 0x3f40
    *(uint32_t*)((a0) + 0x200) = v1;                            // 0x00560578: sw $v1, 0x200($a0)
    a2 = 0x3f00 << 16;                                          // 0x0056057c: lui $a2, 0x3f00
    FPU_F2 = *(float*)((t3) + 0x38);  // Load float             // 0x00560580: lwc1 $f2, 0x38($t3)
    a1 = 0x3e80 << 16;                                          // 0x00560584: lui $a1, 0x3e80
    FPU_F1 = *(float*)((t3) + 0x3c);  // Load float             // 0x00560588: lwc1 $f1, 0x3c($t3)
    v1 = 0x16;                                                  // 0x0056058c: addiu $v1, $zero, 0x16
    FPU_F0 = *(float*)((t3) + 0x40);  // Load float             // 0x00560590: lwc1 $f0, 0x40($t3)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x00560594: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x00560598: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x0056059c: swc1 $f0, 0x40($a0)
    *(uint32_t*)((a0) + 0xbc) = t0;                             // 0x005605a0: sw $t0, 0xbc($a0)
    *(uint32_t*)((a0) + 0xb8) = t0;                             // 0x005605a4: sw $t0, 0xb8($a0)
    *(uint32_t*)((a0) + 0xb4) = t0;                             // 0x005605a8: sw $t0, 0xb4($a0)
    *(uint32_t*)((a0) + 0x210) = t0;                            // 0x005605ac: sw $t0, 0x210($a0)
    *(uint32_t*)((a0) + 0x20c) = t0;                            // 0x005605b0: sw $t0, 0x20c($a0)
    *(uint32_t*)((a0) + 0x208) = t0;                            // 0x005605b4: sw $t0, 0x208($a0)
    *(uint32_t*)((a0) + 0x214) = a3;                            // 0x005605b8: sw $a3, 0x214($a0)
    *(uint8_t*)((a0) + 1) = t1;                                 // 0x005605bc: sb $t1, 1($a0)
    a3 = *(uint8_t*)((a0) + 8);                                 // 0x005605c0: lbu $a3, 8($a0)
    a3 = a3 + 1;                                                // 0x005605c4: addiu $a3, $a3, 1
    *(uint8_t*)((a0) + 8) = a3;                                 // 0x005605c8: sb $a3, 8($a0)
    *(uint32_t*)((a0) + 0xcc) = a2;                             // 0x005605cc: sw $a2, 0xcc($a0)
    *(uint32_t*)((a0) + 0xd0) = a1;                             // 0x005605d0: sw $a1, 0xd0($a0)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005605d4: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005605d8: sh $zero, 0xc($a0)
    *(uint16_t*)((a0) + 0x10) = t2;                             // 0x005605dc: sh $t2, 0x10($a0)
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x005605e0: sh $v1, 0x12($a0)
    *(uint32_t*)((a0) + 0x21c) = 0;                             // 0x005605e4: sw $zero, 0x21c($a0)
    *(uint32_t*)((a0) + 0x218) = 0;                             // 0x005605e8: sw $zero, 0x218($a0)
    *(uint32_t*)((a0) + 0x220) = t0;                            // 0x005605ec: sw $t0, 0x220($a0)
    *(uint32_t*)((a0) + 0x224) = t0;                            // 0x005605f0: sw $t0, 0x224($a0)
label_0x5605f4:
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x005605f4: lh $v1, 0x12($a0)
    if (v1 == 0) goto label_0x56060c;                           // 0x005605f8: beqz $v1, 0x56060c
    /* nop */                                                   // 0x005605fc: nop 
    v1 = v1 + -1;                                               // 0x00560600: addiu $v1, $v1, -1
    goto label_0x5606bc;                                        // 0x00560604: b 0x5606bc
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x00560608: sh $v1, 0x12($a0)
label_0x56060c:
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x0056060c: lh $v1, 0x10($a0)
    if (v1 > 0) goto label_0x560698;                            // 0x00560610: bgtz $v1, 0x560698
    v1 = 2;                                                     // 0x00560614: addiu $v1, $zero, 2
    *(uint16_t*)((a0) + 0x10) = v1;                             // 0x00560618: sh $v1, 0x10($a0)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x0056061c: lh $v1, 0xc($a0)
    v1 = v1 + 1;                                                // 0x00560620: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00560624: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00560628: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0056062c: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x00560630: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x560688;                           // 0x00560634: bnez $v1, 0x560688
    /* nop */                                                   // 0x00560638: nop 
    *(uint32_t*)((a0) + 0x228) = 0;                             // 0x0056063c: sw $zero, 0x228($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00560640: mtc1 $zero, $f0
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x00560644: sh $zero, 0xc($a0)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x00560648: lh $v1, 0xe($a0)
    v1 = v1 + 1;                                                // 0x0056064c: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x00560650: sh $v1, 0xe($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00560654: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00560658: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x0056065c: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x560674;                           // 0x00560660: bnez $v1, 0x560674
    /* nop */                                                   // 0x00560664: nop 
    *(float*)((a0) + 0x22c) = FPU_F0;  // Store float           // 0x00560668: swc1 $f0, 0x22c($a0)
    goto label_0x560698;                                        // 0x0056066c: b 0x560698
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x00560670: sh $zero, 0xe($a0)
label_0x560674:
    FPU_F1 = *(float*)((a0) + 0xd0);  // Load float             // 0x00560674: lwc1 $f1, 0xd0($a0)
    FPU_F0 = *(float*)((a0) + 0x22c);  // Load float            // 0x00560678: lwc1 $f0, 0x22c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056067c: add.s $f0, $f0, $f1
    goto label_0x560698;                                        // 0x00560680: b 0x560698
    *(float*)((a0) + 0x22c) = FPU_F0;  // Store float           // 0x00560684: swc1 $f0, 0x22c($a0)
label_0x560688:
    FPU_F1 = *(float*)((a0) + 0xcc);  // Load float             // 0x00560688: lwc1 $f1, 0xcc($a0)
    FPU_F0 = *(float*)((a0) + 0x228);  // Load float            // 0x0056068c: lwc1 $f0, 0x228($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00560690: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x228) = FPU_F0;  // Store float           // 0x00560694: swc1 $f0, 0x228($a0)
label_0x560698:
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x00560698: lh $v1, 0x10($a0)
    v1 = v1 + -1;                                               // 0x0056069c: addiu $v1, $v1, -1
    goto label_0x5606bc;                                        // 0x005606a0: b 0x5606bc
    *(uint16_t*)((a0) + 0x10) = v1;                             // 0x005606a4: sh $v1, 0x10($a0)
label_0x5606a8:
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005606a8: sb $v1, 8($a0)
    goto label_0x5606bc;                                        // 0x005606ac: b 0x5606bc
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005606b0: sb $zero, 1($a0)
label_0x5606b4:
    func_00626970();  // 626970                                 // 0x005606b4: jal 0x626970
    /* nop */                                                   // 0x005606b8: nop 
label_0x5606bc:
    ra = *(int64_t*)(sp);                                       // 0x005606bc: ld $ra, 0($sp)
    return;                                                     // 0x005606c0: jr $ra
    sp = sp + 0x10;                                             // 0x005606c4: addiu $sp, $sp, 0x10
}