void func_006e5310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e5310: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006e5314: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e5318: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e531c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e5320: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e5324: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006e5328: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x006e532c: lui $s0, 0x47
    if (a0 == v1) goto label_0x6e54e0;                          // 0x006e5330: beq $a0, $v1, 0x6e54e0
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006e5334: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x006e5338: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e53bc;                          // 0x006e533c: beq $a0, $v1, 0x6e53bc
    v1 = 0;                                                     // 0x006e5340: move $v1, $zero
    if (a0 == 0) goto label_0x6e5354;                           // 0x006e5344: beqz $a0, 0x6e5354
    /* nop */                                                   // 0x006e5348: nop 
    goto label_0x6e5538;                                        // 0x006e534c: b 0x6e5538
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5350: ld $ra, 0x20($sp)
label_0x6e5354:
    v0 = a0 + 1;                                                // 0x006e5354: addiu $v0, $a0, 1
    a1 = s1 + 0x30;                                             // 0x006e5358: addiu $a1, $s1, 0x30
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006e535c: sb $v0, 8($s1)
    a0 = 8;                                                     // 0x006e5360: addiu $a0, $zero, 8
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006e5364: sh $zero, 0xc($s1)
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x006e5368: sh $zero, 0xe($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006e536c: lbu $v0, 6($s1)
    v0 = v0 << 6;                                               // 0x006e5370: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5374: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006e5378: addiu $a2, $v0, 0xb20
label_0x6e537c:
    v1 = *(int32_t*)(a2);                                       // 0x006e537c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5380: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5384: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e5388: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e538c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5390: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e537c;                            // 0x006e5394: bgtz $a0, 0x6e537c
    a1 = a1 + 8;                                                // 0x006e5398: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e539c: lbu $a0, 6($s1)
    func_005a8e50();  // 5a8e50                                 // 0x006e53a0: jal 0x5a8e50
    a1 = s1 + 0x30;                                             // 0x006e53a4: addiu $a1, $s1, 0x30
    a0 = 0;                                                     // 0x006e53a8: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e53ac: jal 0x1b8170
    a1 = 3;                                                     // 0x006e53b0: addiu $a1, $zero, 3
    goto label_0x6e5534;                                        // 0x006e53b4: b 0x6e5534
    /* nop */                                                   // 0x006e53b8: nop 
label_0x6e53bc:
    goto label_0x6e54b8;                                        // 0x006e53bc: b 0x6e54b8
    /* nop */                                                   // 0x006e53c0: nop 
label_0x6e53c4:
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x006e53c4: lh $a1, 0xe($s1)
    a0 = g_0024a3a8;  // Global at 0x0024a3a8 (gp-0x6d48)       // 0x006e53c8: lw $a0, -0x6d48($gp)
    a2 = *(int16_t*)((s1) + 0xc);                               // 0x006e53cc: lh $a2, 0xc($s1)
    a1 = a1 << 3;                                               // 0x006e53d0: sll $a1, $a1, 3
    t0 = a0 + a1;                                               // 0x006e53d4: addu $t0, $a0, $a1
    a3 = *(int32_t*)((t0) + 4);                                 // 0x006e53d8: lw $a3, 4($t0)
    a0 = a2 + 1;                                                // 0x006e53dc: addiu $a0, $a2, 1
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x006e53e0: lwc1 $f2, 0($t0)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x006e53e4: lw $a1, 0xc($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x006e53e8: lwc1 $f1, 8($t0)
    a2 = a2 - a3;                                               // 0x006e53ec: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006e53f0: mtc1 $a2, $f0
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x006e53f4: sh $a0, 0xc($s1)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006e53f8: sub.s $f1, $f1, $f2
    a2 = a1 - a3;                                               // 0x006e53fc: subu $a2, $a1, $a3
    a0 = *(int16_t*)((s1) + 0xc);                               // 0x006e5400: lh $a0, 0xc($s1)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x006e5404: lw $a1, 0xc($t0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5408: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006e540c: mul.s $f1, $f1, $f0
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006e5410: mtc1 $a2, $f0
    /* nop */                                                   // 0x006e5414: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5418: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006e541c: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006e5420: nop 
    at = (a0 < a1) ? 1 : 0;                                     // 0x006e5424: slt $at, $a0, $a1
    if (at != 0) goto label_0x6e5440;                           // 0x006e5428: bnez $at, 0x6e5440
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006e542c: add.s $f1, $f1, $f2
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x006e5430: lh $a0, 0xe($s1)
    t0 = t0 + 8;                                                // 0x006e5434: addiu $t0, $t0, 8
    a0 = a0 + 1;                                                // 0x006e5438: addiu $a0, $a0, 1
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x006e543c: sh $a0, 0xe($s1)
label_0x6e5440:
    a0 = *(int32_t*)((t0) + 0xc);                               // 0x006e5440: lw $a0, 0xc($t0)
    if (a0 >= 0) goto label_0x6e5458;                           // 0x006e5444: bgez $a0, 0x6e5458
    /* nop */                                                   // 0x006e5448: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006e544c: lbu $a0, 8($s1)
    a0 = a0 + 1;                                                // 0x006e5450: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006e5454: sb $a0, 8($s1)
label_0x6e5458:
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5458: lbu $a0, 6($s1)
    v1 = v1 + 1;                                                // 0x006e545c: addiu $v1, $v1, 1
    v1 = (int64_t)v1 << 0x38;                                   // 0x006e5460: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006e5464: dsra32 $v1, $v1, 0x18
    a0 = a0 << 6;                                               // 0x006e5468: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e546c: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb50);  // Load float            // 0x006e5470: lwc1 $f0, 0xb50($a0)
    *(float*)((s1) + 0x60) = FPU_F0;  // Store float            // 0x006e5474: swc1 $f0, 0x60($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5478: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e547c: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e5480: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb54);  // Load float            // 0x006e5484: lwc1 $f0, 0xb54($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006e5488: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x64) = FPU_F0;  // Store float            // 0x006e548c: swc1 $f0, 0x64($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5490: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e5494: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e5498: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb58);  // Load float            // 0x006e549c: lwc1 $f0, 0xb58($a0)
    *(float*)((s1) + 0x68) = FPU_F0;  // Store float            // 0x006e54a0: swc1 $f0, 0x68($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e54a4: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e54a8: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e54ac: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb5c);  // Load float            // 0x006e54b0: lwc1 $f0, 0xb5c($a0)
    *(float*)((s1) + 0x6c) = FPU_F0;  // Store float            // 0x006e54b4: swc1 $f0, 0x6c($s1)
label_0x6e54b8:
    at = 0x31 << 16;                                            // 0x006e54b8: lui $at, 0x31
    a1 = (int64_t)v1 << 0x38;                                   // 0x006e54bc: dsll32 $a1, $v1, 0x18
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006e54c0: lbu $a0, 0x37ac($at)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006e54c4: dsra32 $a1, $a1, 0x18
    a0 = a0 + 1;                                                // 0x006e54c8: addiu $a0, $a0, 1
    a0 = (a1 < a0) ? 1 : 0;                                     // 0x006e54cc: slt $a0, $a1, $a0
    if (a0 != 0) goto label_0x6e53c4;                           // 0x006e54d0: bnez $a0, 0x6e53c4
    /* nop */                                                   // 0x006e54d4: nop 
    goto label_0x6e5534;                                        // 0x006e54d8: b 0x6e5534
    /* nop */                                                   // 0x006e54dc: nop 
label_0x6e54e0:
    a0 = 0x29;                                                  // 0x006e54e0: addiu $a0, $zero, 0x29
    func_005433f0();  // 5433f0                                 // 0x006e54e4: jal 0x5433f0
    a1 = 1;                                                     // 0x006e54e8: addiu $a1, $zero, 1
    func_005a8ed0();  // 5a8ed0                                 // 0x006e54ec: jal 0x5a8ed0
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e54f0: lbu $a0, 6($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006e54f4: lbu $v0, 6($s1)
    a2 = s1 + 0x30;                                             // 0x006e54f8: addiu $a2, $s1, 0x30
    a0 = 8;                                                     // 0x006e54fc: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006e5500: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5504: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x006e5508: addiu $a1, $v0, 0xb20
label_0x6e550c:
    v1 = *(int32_t*)(a2);                                       // 0x006e550c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5510: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5514: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e5518: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e551c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5520: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e550c;                            // 0x006e5524: bgtz $a0, 0x6e550c
    a1 = a1 + 8;                                                // 0x006e5528: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x006e552c: jal 0x545800
    a0 = s1;                                                    // 0x006e5530: move $a0, $s1
label_0x6e5534:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5534: ld $ra, 0x20($sp)
label_0x6e5538:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e5538: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e553c: lq $s0, 0($sp)
    return;                                                     // 0x006e5540: jr $ra
    sp = sp + 0x30;                                             // 0x006e5544: addiu $sp, $sp, 0x30
}