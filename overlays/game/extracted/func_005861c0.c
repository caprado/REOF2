void func_005861c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005861c0: addiu $sp, $sp, -0x40
    a2 = 0x39 << 16;                                            // 0x005861c4: lui $a2, 0x39
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005861c8: sd $ra, 0x30($sp)
    a1 = a1 & 0xff;                                             // 0x005861cc: andi $a1, $a1, 0xff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005861d0: sq $s2, 0x20($sp)
    a2 = 0x00397b40;  // a2 + 0x7b40                            // 0x005861d4: addiu $a2, $a2, 0x7b40
    s2 = a0;                                                    // 0x005861d8: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005861dc: sq $s1, 0x10($sp)
    a0 = a0 & 0xff;                                             // 0x005861e0: andi $a0, $a0, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005861e4: sq $s0, 0($sp)
    v1 = a0 << 4;                                               // 0x005861e8: sll $v1, $a0, 4
    v0 = 0;                                                     // 0x005861ec: move $v0, $zero
    v1 = v1 - a0;                                               // 0x005861f0: subu $v1, $v1, $a0
    a0 = v1 << 2;                                               // 0x005861f4: sll $a0, $v1, 2
    v1 = a1 << 4;                                               // 0x005861f8: sll $v1, $a1, 4
    s1 = a2 + a0;                                               // 0x005861fc: addu $s1, $a2, $a0
    v1 = v1 - a1;                                               // 0x00586200: subu $v1, $v1, $a1
    a0 = v1 << 2;                                               // 0x00586204: sll $a0, $v1, 2
    v1 = *(int8_t*)(s1);                                        // 0x00586208: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x586220;                           // 0x0058620c: beqz $v1, 0x586220
    s0 = a2 + a0;                                               // 0x00586210: addu $s0, $a2, $a0
    v1 = *(int8_t*)(s0);                                        // 0x00586214: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x586228;                           // 0x00586218: bnez $v1, 0x586228
    /* nop */                                                   // 0x0058621c: nop 
label_0x586220:
    goto label_0x586394;                                        // 0x00586220: b 0x586394
    v0 = 0;                                                     // 0x00586224: move $v0, $zero
label_0x586228:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x00586228: lw $v1, 0x18($s1)
    v1 = v1 | 1;                                                // 0x0058622c: ori $v1, $v1, 1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x00586230: sw $v1, 0x18($s1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00586234: lw $v1, 0x18($s0)
    v1 = v1 | 1;                                                // 0x00586238: ori $v1, $v1, 1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x0058623c: sw $v1, 0x18($s0)
    v1 = *(uint16_t*)((s1) + 0x28);                             // 0x00586240: lhu $v1, 0x28($s1)
    if (v1 != 0) goto label_0x586394;                           // 0x00586244: bnez $v1, 0x586394
    /* nop */                                                   // 0x00586248: nop 
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x0058624c: lhu $v1, 0x28($s0)
    if (v1 == 0) goto label_0x586394;                           // 0x00586250: beqz $v1, 0x586394
    /* nop */                                                   // 0x00586254: nop 
    v0 = v1 + -1;                                               // 0x00586258: addiu $v0, $v1, -1
    a1 = s2;                                                    // 0x0058625c: move $a1, $s2
    func_00567130();  // 567130                                 // 0x00586260: jal 0x567130
    a0 = v0 & 0xffff;                                           // 0x00586264: andi $a0, $v0, 0xffff
    if (v0 != 0) goto label_0x586278;                           // 0x00586268: bnez $v0, 0x586278
    /* nop */                                                   // 0x0058626c: nop 
    goto label_0x586394;                                        // 0x00586270: b 0x586394
    v0 = 2;                                                     // 0x00586274: addiu $v0, $zero, 2
label_0x586278:
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x00586278: lhu $v0, 0x28($s0)
    a0 = s1;                                                    // 0x0058627c: move $a0, $s1
    func_00588c60();  // 588c60                                 // 0x00586280: jal 0x588c60
    *(uint16_t*)((s1) + 0x28) = v0;                             // 0x00586284: sh $v0, 0x28($s1)
    v0 = *(int8_t*)((v0) + 0xc);                                // 0x00586288: lb $v0, 0xc($v0)
    a0 = s0;                                                    // 0x0058628c: move $a0, $s0
    v0 = v0 + 2;                                                // 0x00586290: addiu $v0, $v0, 2
    *(uint8_t*)((s1) + 0x2c) = v0;                              // 0x00586294: sb $v0, 0x2c($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x00586298: lw $v0, 0x18($s1)
    v0 = v0 | 0x800;                                            // 0x0058629c: ori $v0, $v0, 0x800
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005862a0: sw $v0, 0x18($s1)
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x005862a4: lbu $v0, 1($s1)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005862a8: sb $v0, 1($s0)
    v0 = *(uint16_t*)((s1) + 4);                                // 0x005862ac: lhu $v0, 4($s1)
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005862b0: sh $v0, 4($s0)
    *(uint16_t*)((s0) + 0x28) = 0;                              // 0x005862b4: sh $zero, 0x28($s0)
    v0 = *(int8_t*)((s1) + 0x2d);                               // 0x005862b8: lb $v0, 0x2d($s1)
    *(uint8_t*)((s0) + 0x2d) = v0;                              // 0x005862bc: sb $v0, 0x2d($s0)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x005862c0: lw $v1, 0x18($s1)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005862c4: lw $v0, 0x18($s0)
    v1 = v1 & 0xc00;                                            // 0x005862c8: andi $v1, $v1, 0xc00
    v0 = v0 | v1;                                               // 0x005862cc: or $v0, $v0, $v1
    func_00588c60();  // 588c60                                 // 0x005862d0: jal 0x588c60
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005862d4: sw $v0, 0x18($s0)
    a0 = *(int8_t*)((s0) + 0x2d);                               // 0x005862d8: lb $a0, 0x2d($s0)
    v1 = 0x73 << 16;                                            // 0x005862dc: lui $v1, 0x73
    a1 = *(int8_t*)((v0) + 0xc);                                // 0x005862e0: lb $a1, 0xc($v0)
    v1 = 0x0073039c;  // v1 + 0x39c                             // 0x005862e4: addiu $v1, $v1, 0x39c
    a0 = a0 << 4;                                               // 0x005862e8: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x005862ec: addu $v1, $v1, $a0
    v0 = -0x401;                                                // 0x005862f0: addiu $v0, $zero, -0x401
    v1 = a1 + v1;                                               // 0x005862f4: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x005862f8: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 0x2c) = v1;                              // 0x005862fc: sb $v1, 0x2c($s0)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x00586300: lw $v1, 0x18($s1)
    v0 = v1 & v0;                                               // 0x00586304: and $v0, $v1, $v0
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x00586308: sw $v0, 0x18($s1)
    v0 = *(int8_t*)((s1) + 3);                                  // 0x0058630c: lb $v0, 3($s1)
    if (v0 == 0) goto label_0x586344;                           // 0x00586310: beqz $v0, 0x586344
    /* nop */                                                   // 0x00586314: nop 
    FPU_F2 = *(float*)((s1) + 0x30);  // Load float             // 0x00586318: lwc1 $f2, 0x30($s1)
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0058631c: lwc1 $f1, 0x34($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x00586320: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 8) = FPU_F2;  // Store float               // 0x00586324: swc1 $f2, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F1;  // Store float             // 0x00586328: swc1 $f1, 0xc($s0)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x0058632c: swc1 $f0, 0x10($s0)
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x00586330: sh $zero, 0x14($s0)
    v0 = *(uint16_t*)((s1) + 0x2e);                             // 0x00586334: lhu $v0, 0x2e($s1)
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x00586338: sh $v0, 0x16($s0)
    goto label_0x58636c;                                        // 0x0058633c: b 0x58636c
    *(uint8_t*)((s1) + 3) = 0;                                  // 0x00586340: sb $zero, 3($s1)
label_0x586344:
    FPU_F2 = *(float*)((s1) + 8);  // Load float                // 0x00586344: lwc1 $f2, 8($s1)
    a0 = s0 + 0x14;                                             // 0x00586348: addiu $a0, $s0, 0x14
    FPU_F1 = *(float*)((s1) + 0xc);  // Load float              // 0x0058634c: lwc1 $f1, 0xc($s1)
    a1 = s1 + 0x14;                                             // 0x00586350: addiu $a1, $s1, 0x14
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x00586354: lwc1 $f0, 0x10($s1)
    a2 = 4;                                                     // 0x00586358: addiu $a2, $zero, 4
    *(float*)((s0) + 8) = FPU_F2;  // Store float               // 0x0058635c: swc1 $f2, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F1;  // Store float             // 0x00586360: swc1 $f1, 0xc($s0)
    func_00107ab8();  // 107ab8                                 // 0x00586364: jal 0x107ab8
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x00586368: swc1 $f0, 0x10($s0)
label_0x58636c:
    func_00585e20();  // 585e20                                 // 0x0058636c: jal 0x585e20
    a0 = s2;                                                    // 0x00586370: move $a0, $s2
    at = 0x31 << 16;                                            // 0x00586374: lui $at, 0x31
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00586378: lbu $v1, 1($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0058637c: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x586394;                          // 0x00586380: bne $v1, $v0, 0x586394
    v0 = 1;                                                     // 0x00586384: addiu $v0, $zero, 1
    func_005653e0();  // 5653e0                                 // 0x00586388: jal 0x5653e0
    a0 = s0;                                                    // 0x0058638c: move $a0, $s0
    v0 = 1;                                                     // 0x00586390: addiu $v0, $zero, 1
label_0x586394:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00586394: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00586398: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058639c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005863a0: lq $s0, 0($sp)
    return;                                                     // 0x005863a4: jr $ra
    sp = sp + 0x40;                                             // 0x005863a8: addiu $sp, $sp, 0x40
}