void func_00715760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00715760: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x00715764: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00715768: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0071576c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00715770: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00715774: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00715778: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0071577c: swc1 $f20, 0($sp)
    s0 = 0x47 << 16;                                            // 0x00715780: lui $s0, 0x47
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x00715784: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x715954;                          // 0x00715788: beq $a0, $v1, 0x715954
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x0071578c: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x00715790: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x715814;                          // 0x00715794: beq $a0, $v1, 0x715814
    s1 = 0;                                                     // 0x00715798: move $s1, $zero
    if (a0 == 0) goto label_0x7157ac;                           // 0x0071579c: beqz $a0, 0x7157ac
    /* nop */                                                   // 0x007157a0: nop 
    goto label_0x7159a0;                                        // 0x007157a4: b 0x7159a0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007157a8: ld $ra, 0x40($sp)
label_0x7157ac:
    v0 = a0 + 1;                                                // 0x007157ac: addiu $v0, $a0, 1
    a1 = s2 + 0x30;                                             // 0x007157b0: addiu $a1, $s2, 0x30
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x007157b4: sb $v0, 8($s2)
    a0 = 8;                                                     // 0x007157b8: addiu $a0, $zero, 8
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x007157bc: sh $zero, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x007157c0: sh $zero, 0xe($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x007157c4: lbu $v0, 6($s2)
    v0 = v0 << 6;                                               // 0x007157c8: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007157cc: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x007157d0: addiu $a2, $v0, 0xb20
label_0x7157d4:
    v1 = *(int32_t*)(a2);                                       // 0x007157d4: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x007157d8: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x007157dc: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x007157e0: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x007157e4: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x007157e8: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x7157d4;                            // 0x007157ec: bgtz $a0, 0x7157d4
    a1 = a1 + 8;                                                // 0x007157f0: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x007157f4: lbu $a0, 6($s2)
    func_005a8e50();  // 5a8e50                                 // 0x007157f8: jal 0x5a8e50
    a1 = s2 + 0x30;                                             // 0x007157fc: addiu $a1, $s2, 0x30
    a0 = 0;                                                     // 0x00715800: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x00715804: jal 0x1b8170
    a1 = 0x14;                                                  // 0x00715808: addiu $a1, $zero, 0x14
    goto label_0x71599c;                                        // 0x0071580c: b 0x71599c
    /* nop */                                                   // 0x00715810: nop 
label_0x715814:
    goto label_0x71592c;                                        // 0x00715814: b 0x71592c
    /* nop */                                                   // 0x00715818: nop 
label_0x71581c:
    a0 = *(int16_t*)((s2) + 0xe);                               // 0x0071581c: lh $a0, 0xe($s2)
    v1 = g_0024a624;  // Global at 0x0024a624 (gp-0x6acc)       // 0x00715820: lw $v1, -0x6acc($gp)
    a1 = *(int16_t*)((s2) + 0xc);                               // 0x00715824: lh $a1, 0xc($s2)
    a0 = a0 << 3;                                               // 0x00715828: sll $a0, $a0, 3
    a3 = v1 + a0;                                               // 0x0071582c: addu $a3, $v1, $a0
    a2 = *(int32_t*)((a3) + 4);                                 // 0x00715830: lw $a2, 4($a3)
    v1 = a1 + 1;                                                // 0x00715834: addiu $v1, $a1, 1
    FPU_F2 = *(float*)(a3);  // Load float                      // 0x00715838: lwc1 $f2, 0($a3)
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x0071583c: lw $a0, 0xc($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x00715840: lwc1 $f1, 8($a3)
    a1 = a1 - a2;                                               // 0x00715844: subu $a1, $a1, $a2
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00715848: mtc1 $a1, $f0
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0071584c: sh $v1, 0xc($s2)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00715850: sub.s $f1, $f1, $f2
    a1 = a0 - a2;                                               // 0x00715854: subu $a1, $a0, $a2
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00715858: lh $v1, 0xc($s2)
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x0071585c: lw $a0, 0xc($a3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00715860: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x00715864: mul.s $f1, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00715868: mtc1 $a1, $f0
    /* nop */                                                   // 0x0071586c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00715870: cvt.s.w $f0, $f0
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x00715874: div.s $f20, $f1, $f0
    /* nop */                                                   // 0x00715878: nop 
    at = (v1 < a0) ? 1 : 0;                                     // 0x0071587c: slt $at, $v1, $a0
    if (at != 0) goto label_0x715898;                           // 0x00715880: bnez $at, 0x715898
    FPU_F20 = FPU_F20 + FPU_F2;                                 // 0x00715884: add.s $f20, $f20, $f2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00715888: lh $v1, 0xe($s2)
    a3 = a3 + 8;                                                // 0x0071588c: addiu $a3, $a3, 8
    v1 = v1 + 1;                                                // 0x00715890: addiu $v1, $v1, 1
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00715894: sh $v1, 0xe($s2)
label_0x715898:
    v1 = *(int32_t*)((a3) + 0xc);                               // 0x00715898: lw $v1, 0xc($a3)
    if (v1 >= 0) goto label_0x7158cc;                           // 0x0071589c: bgez $v1, 0x7158cc
    /* nop */                                                   // 0x007158a0: nop 
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x007158a4: lbu $v0, 8($s2)
    a0 = 0x17;                                                  // 0x007158a8: addiu $a0, $zero, 0x17
    a1 = 1;                                                     // 0x007158ac: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x007158b0: move $a2, $zero
    v0 = v0 + 1;                                                // 0x007158b4: addiu $v0, $v0, 1
    func_00543620();  // 543620                                 // 0x007158b8: jal 0x543620
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x007158bc: sb $v0, 8($s2)
    a0 = 0;                                                     // 0x007158c0: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x007158c4: jal 0x1b8170
    a1 = 0x15;                                                  // 0x007158c8: addiu $a1, $zero, 0x15
label_0x7158cc:
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x007158cc: lbu $a0, 6($s2)
    v1 = s1 + 1;                                                // 0x007158d0: addiu $v1, $s1, 1
    s1 = (int64_t)v1 << 0x38;                                   // 0x007158d4: dsll32 $s1, $v1, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007158d8: dsra32 $s1, $s1, 0x18
    v1 = a0 << 6;                                               // 0x007158dc: sll $v1, $a0, 6
    v1 = s0 + v1;                                               // 0x007158e0: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x007158e4: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x60) = FPU_F0;  // Store float            // 0x007158e8: swc1 $f0, 0x60($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x007158ec: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x007158f0: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x007158f4: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x007158f8: lwc1 $f0, 0xb54($v1)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x007158fc: add.s $f0, $f0, $f20
    *(float*)((s2) + 0x64) = FPU_F0;  // Store float            // 0x00715900: swc1 $f0, 0x64($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00715904: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x00715908: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x0071590c: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x00715910: lwc1 $f0, 0xb58($v1)
    *(float*)((s2) + 0x68) = FPU_F0;  // Store float            // 0x00715914: swc1 $f0, 0x68($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00715918: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x0071591c: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x00715920: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x00715924: lwc1 $f0, 0xb5c($v1)
    *(float*)((s2) + 0x6c) = FPU_F0;  // Store float            // 0x00715928: swc1 $f0, 0x6c($s2)
label_0x71592c:
    at = 0x31 << 16;                                            // 0x0071592c: lui $at, 0x31
    a0 = (int64_t)s1 << 0x38;                                   // 0x00715930: dsll32 $a0, $s1, 0x18
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00715934: lbu $v1, 0x37ac($at)
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00715938: dsra32 $a0, $a0, 0x18
    v1 = v1 + 1;                                                // 0x0071593c: addiu $v1, $v1, 1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00715940: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x71581c;                           // 0x00715944: bnez $v1, 0x71581c
    /* nop */                                                   // 0x00715948: nop 
    goto label_0x71599c;                                        // 0x0071594c: b 0x71599c
    /* nop */                                                   // 0x00715950: nop 
label_0x715954:
    func_005a8ed0();  // 5a8ed0                                 // 0x00715954: jal 0x5a8ed0
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x00715958: lbu $a0, 6($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x0071595c: lbu $v0, 6($s2)
    a2 = s2 + 0x30;                                             // 0x00715960: addiu $a2, $s2, 0x30
    a0 = 8;                                                     // 0x00715964: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x00715968: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x0071596c: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x00715970: addiu $a1, $v0, 0xb20
label_0x715974:
    v1 = *(int32_t*)(a2);                                       // 0x00715974: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00715978: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0071597c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00715980: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00715984: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00715988: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x715974;                            // 0x0071598c: bgtz $a0, 0x715974
    a1 = a1 + 8;                                                // 0x00715990: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x00715994: jal 0x545800
    a0 = s2;                                                    // 0x00715998: move $a0, $s2
label_0x71599c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0071599c: ld $ra, 0x40($sp)
label_0x7159a0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007159a0: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007159a4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007159a8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007159ac: lq $s0, 0x10($sp)
    return;                                                     // 0x007159b0: jr $ra
    sp = sp + 0x50;                                             // 0x007159b4: addiu $sp, $sp, 0x50
}