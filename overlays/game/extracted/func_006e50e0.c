void func_006e50e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e50e0: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006e50e4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e50e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e50ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e50f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e50f4: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006e50f8: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x006e50fc: lui $s0, 0x47
    if (a0 == v1) goto label_0x6e52b0;                          // 0x006e5100: beq $a0, $v1, 0x6e52b0
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006e5104: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x006e5108: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e518c;                          // 0x006e510c: beq $a0, $v1, 0x6e518c
    v1 = 0;                                                     // 0x006e5110: move $v1, $zero
    if (a0 == 0) goto label_0x6e5124;                           // 0x006e5114: beqz $a0, 0x6e5124
    /* nop */                                                   // 0x006e5118: nop 
    goto label_0x6e52fc;                                        // 0x006e511c: b 0x6e52fc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5120: ld $ra, 0x20($sp)
label_0x6e5124:
    v0 = a0 + 1;                                                // 0x006e5124: addiu $v0, $a0, 1
    a1 = s1 + 0x30;                                             // 0x006e5128: addiu $a1, $s1, 0x30
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006e512c: sb $v0, 8($s1)
    a0 = 8;                                                     // 0x006e5130: addiu $a0, $zero, 8
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006e5134: sh $zero, 0xc($s1)
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x006e5138: sh $zero, 0xe($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006e513c: lbu $v0, 6($s1)
    v0 = v0 << 6;                                               // 0x006e5140: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5144: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006e5148: addiu $a2, $v0, 0xb20
label_0x6e514c:
    v1 = *(int32_t*)(a2);                                       // 0x006e514c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5150: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5154: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e5158: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e515c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5160: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e514c;                            // 0x006e5164: bgtz $a0, 0x6e514c
    a1 = a1 + 8;                                                // 0x006e5168: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e516c: lbu $a0, 6($s1)
    func_005a8e50();  // 5a8e50                                 // 0x006e5170: jal 0x5a8e50
    a1 = s1 + 0x30;                                             // 0x006e5174: addiu $a1, $s1, 0x30
    a0 = 0;                                                     // 0x006e5178: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e517c: jal 0x1b8170
    a1 = 1;                                                     // 0x006e5180: addiu $a1, $zero, 1
    goto label_0x6e52f8;                                        // 0x006e5184: b 0x6e52f8
    /* nop */                                                   // 0x006e5188: nop 
label_0x6e518c:
    goto label_0x6e5288;                                        // 0x006e518c: b 0x6e5288
    /* nop */                                                   // 0x006e5190: nop 
label_0x6e5194:
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x006e5194: lh $a1, 0xe($s1)
    a0 = g_0024a3a4;  // Global at 0x0024a3a4 (gp-0x6d4c)       // 0x006e5198: lw $a0, -0x6d4c($gp)
    a2 = *(int16_t*)((s1) + 0xc);                               // 0x006e519c: lh $a2, 0xc($s1)
    a1 = a1 << 3;                                               // 0x006e51a0: sll $a1, $a1, 3
    t0 = a0 + a1;                                               // 0x006e51a4: addu $t0, $a0, $a1
    a3 = *(int32_t*)((t0) + 4);                                 // 0x006e51a8: lw $a3, 4($t0)
    a0 = a2 + 1;                                                // 0x006e51ac: addiu $a0, $a2, 1
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x006e51b0: lwc1 $f2, 0($t0)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x006e51b4: lw $a1, 0xc($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x006e51b8: lwc1 $f1, 8($t0)
    a2 = a2 - a3;                                               // 0x006e51bc: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006e51c0: mtc1 $a2, $f0
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x006e51c4: sh $a0, 0xc($s1)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006e51c8: sub.s $f1, $f1, $f2
    a2 = a1 - a3;                                               // 0x006e51cc: subu $a2, $a1, $a3
    a0 = *(int16_t*)((s1) + 0xc);                               // 0x006e51d0: lh $a0, 0xc($s1)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x006e51d4: lw $a1, 0xc($t0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e51d8: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006e51dc: mul.s $f1, $f1, $f0
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006e51e0: mtc1 $a2, $f0
    /* nop */                                                   // 0x006e51e4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e51e8: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006e51ec: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006e51f0: nop 
    at = (a0 < a1) ? 1 : 0;                                     // 0x006e51f4: slt $at, $a0, $a1
    if (at != 0) goto label_0x6e5210;                           // 0x006e51f8: bnez $at, 0x6e5210
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006e51fc: add.s $f1, $f1, $f2
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x006e5200: lh $a0, 0xe($s1)
    t0 = t0 + 8;                                                // 0x006e5204: addiu $t0, $t0, 8
    a0 = a0 + 1;                                                // 0x006e5208: addiu $a0, $a0, 1
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x006e520c: sh $a0, 0xe($s1)
label_0x6e5210:
    a0 = *(int32_t*)((t0) + 0xc);                               // 0x006e5210: lw $a0, 0xc($t0)
    if (a0 >= 0) goto label_0x6e5228;                           // 0x006e5214: bgez $a0, 0x6e5228
    /* nop */                                                   // 0x006e5218: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006e521c: lbu $a0, 8($s1)
    a0 = a0 + 1;                                                // 0x006e5220: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006e5224: sb $a0, 8($s1)
label_0x6e5228:
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5228: lbu $a0, 6($s1)
    v1 = v1 + 1;                                                // 0x006e522c: addiu $v1, $v1, 1
    v1 = (int64_t)v1 << 0x38;                                   // 0x006e5230: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006e5234: dsra32 $v1, $v1, 0x18
    a0 = a0 << 6;                                               // 0x006e5238: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e523c: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb50);  // Load float            // 0x006e5240: lwc1 $f0, 0xb50($a0)
    *(float*)((s1) + 0x60) = FPU_F0;  // Store float            // 0x006e5244: swc1 $f0, 0x60($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5248: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e524c: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e5250: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb54);  // Load float            // 0x006e5254: lwc1 $f0, 0xb54($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006e5258: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x64) = FPU_F0;  // Store float            // 0x006e525c: swc1 $f0, 0x64($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5260: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e5264: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e5268: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb58);  // Load float            // 0x006e526c: lwc1 $f0, 0xb58($a0)
    *(float*)((s1) + 0x68) = FPU_F0;  // Store float            // 0x006e5270: swc1 $f0, 0x68($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5274: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e5278: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e527c: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb5c);  // Load float            // 0x006e5280: lwc1 $f0, 0xb5c($a0)
    *(float*)((s1) + 0x6c) = FPU_F0;  // Store float            // 0x006e5284: swc1 $f0, 0x6c($s1)
label_0x6e5288:
    at = 0x31 << 16;                                            // 0x006e5288: lui $at, 0x31
    a1 = (int64_t)v1 << 0x38;                                   // 0x006e528c: dsll32 $a1, $v1, 0x18
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006e5290: lbu $a0, 0x37ac($at)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006e5294: dsra32 $a1, $a1, 0x18
    a0 = a0 + 1;                                                // 0x006e5298: addiu $a0, $a0, 1
    a0 = (a1 < a0) ? 1 : 0;                                     // 0x006e529c: slt $a0, $a1, $a0
    if (a0 != 0) goto label_0x6e5194;                           // 0x006e52a0: bnez $a0, 0x6e5194
    /* nop */                                                   // 0x006e52a4: nop 
    goto label_0x6e52f8;                                        // 0x006e52a8: b 0x6e52f8
    /* nop */                                                   // 0x006e52ac: nop 
label_0x6e52b0:
    func_005a8ed0();  // 5a8ed0                                 // 0x006e52b0: jal 0x5a8ed0
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e52b4: lbu $a0, 6($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006e52b8: lbu $v0, 6($s1)
    a2 = s1 + 0x30;                                             // 0x006e52bc: addiu $a2, $s1, 0x30
    a0 = 8;                                                     // 0x006e52c0: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006e52c4: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e52c8: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x006e52cc: addiu $a1, $v0, 0xb20
label_0x6e52d0:
    v1 = *(int32_t*)(a2);                                       // 0x006e52d0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e52d4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e52d8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e52dc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e52e0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e52e4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e52d0;                            // 0x006e52e8: bgtz $a0, 0x6e52d0
    a1 = a1 + 8;                                                // 0x006e52ec: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x006e52f0: jal 0x545800
    a0 = s1;                                                    // 0x006e52f4: move $a0, $s1
label_0x6e52f8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e52f8: ld $ra, 0x20($sp)
label_0x6e52fc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e52fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e5300: lq $s0, 0($sp)
    return;                                                     // 0x006e5304: jr $ra
    sp = sp + 0x30;                                             // 0x006e5308: addiu $sp, $sp, 0x30
}