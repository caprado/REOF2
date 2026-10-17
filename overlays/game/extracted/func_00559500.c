void func_00559500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00559500: addiu $sp, $sp, -0x10
    v1 = 3;                                                     // 0x00559504: addiu $v1, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x00559508: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0055950c: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x559604;                          // 0x00559510: beq $a1, $v1, 0x559604
    v1 = 2;                                                     // 0x00559514: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5595f4;                          // 0x00559518: beq $a1, $v1, 0x5595f4
    t1 = 1;                                                     // 0x0055951c: addiu $t1, $zero, 1
    if (a1 == t1) goto label_0x5595a4;                          // 0x00559520: beq $a1, $t1, 0x5595a4
    /* nop */                                                   // 0x00559524: nop 
    if (a1 == 0) goto label_0x559538;                           // 0x00559528: beqz $a1, 0x559538
    v1 = 2 << 16;                                               // 0x0055952c: lui $v1, 2
    goto label_0x559604;                                        // 0x00559530: b 0x559604
    /* nop */                                                   // 0x00559534: nop 
label_0x559538:
    a2 = 0x71 << 16;                                            // 0x00559538: lui $a2, 0x71
    v1 = 0x0002c003;  // v1 | 0xc003                            // 0x0055953c: ori $v1, $v1, 0xc003
    a2 = 0x00717770;  // a2 + 0x7770                            // 0x00559540: addiu $a2, $a2, 0x7770
    *(uint32_t*)((a0) + 0x200) = v1;                            // 0x00559544: sw $v1, 0x200($a0)
    a1 = 0x3f80 << 16;                                          // 0x00559548: lui $a1, 0x3f80
    t0 = *(uint8_t*)((a0) + 4);                                 // 0x0055954c: lbu $t0, 4($a0)
    v1 = 0x96;                                                  // 0x00559550: addiu $v1, $zero, 0x96
    a3 = t0 << 1;                                               // 0x00559554: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x00559558: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x0055955c: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x00559560: addu $a2, $a2, $a3
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x00559564: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x00559568: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0055956c: lwc1 $f0, 8($a2)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x00559570: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x00559574: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00559578: swc1 $f0, 0x40($a0)
    FPU_F0 = *(float*)((gp) + -0x7ec0);  // Load float          // 0x0055957c: lwc1 $f0, -0x7ec0($gp)
    *(float*)((a0) + 0xc8) = FPU_F0;  // Store float            // 0x00559580: swc1 $f0, 0xc8($a0)
    *(uint32_t*)((a0) + 0xbc) = a1;                             // 0x00559584: sw $a1, 0xbc($a0)
    *(uint32_t*)((a0) + 0xb8) = a1;                             // 0x00559588: sw $a1, 0xb8($a0)
    *(uint32_t*)((a0) + 0xb4) = a1;                             // 0x0055958c: sw $a1, 0xb4($a0)
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00559590: sh $v1, 0xc($a0)
    *(uint8_t*)((a0) + 1) = t1;                                 // 0x00559594: sb $t1, 1($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00559598: lbu $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x0055959c: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005595a0: sb $v1, 8($a0)
label_0x5595a4:
    FPU_F1 = *(float*)((a0) + 0xc8);  // Load float             // 0x005595a4: lwc1 $f1, 0xc8($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005595a8: lwc1 $f0, 0x40($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005595ac: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x005595b0: swc1 $f0, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x005595b4: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x005595b8: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005595bc: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005595c0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005595c4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x55960c;                            // 0x005595c8: bgtz $v1, 0x55960c
    v1 = 0x96;                                                  // 0x005595cc: addiu $v1, $zero, 0x96
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005595d0: sh $v1, 0xc($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005595d4: mtc1 $zero, $f0
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x005595d8: lwc1 $f1, 0x40($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005595dc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x55960c;                         // 0x005595e0: bc1f 0x55960c
    /* nop */                                                   // 0x005595e4: nop 
    FPU_F0 = *(float*)((gp) + -0x7ebc);  // Load float          // 0x005595e8: lwc1 $f0, -0x7ebc($gp)
    goto label_0x55960c;                                        // 0x005595ec: b 0x55960c
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x005595f0: swc1 $f0, 0x40($a0)
label_0x5595f4:
    v1 = a1 + 1;                                                // 0x005595f4: addiu $v1, $a1, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005595f8: sb $v1, 8($a0)
    goto label_0x55960c;                                        // 0x005595fc: b 0x55960c
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00559600: sb $zero, 1($a0)
label_0x559604:
    func_00626970();  // 626970                                 // 0x00559604: jal 0x626970
    /* nop */                                                   // 0x00559608: nop 
label_0x55960c:
    ra = *(int64_t*)(sp);                                       // 0x0055960c: ld $ra, 0($sp)
    return;                                                     // 0x00559610: jr $ra
    sp = sp + 0x10;                                             // 0x00559614: addiu $sp, $sp, 0x10
}