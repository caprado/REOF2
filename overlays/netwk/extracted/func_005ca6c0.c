void func_005ca6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ca6c0: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x005ca6c4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ca6c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca6cc: sq $s0, 0($sp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca6d0: lw $v1, -0x5c0c($gp)
    a0 = v1 + 1;                                                // 0x005ca6d4: addiu $a0, $v1, 1
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x005ca6d8: lbu $v1, 1($v1)
    if (v1 == v0) goto label_0x5ca7b8;                          // 0x005ca6dc: beq $v1, $v0, 0x5ca7b8
    s0 = 0;                                                     // 0x005ca6e0: move $s0, $zero
    v0 = 2;                                                     // 0x005ca6e4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ca758;                          // 0x005ca6e8: beq $v1, $v0, 0x5ca758
    at = 0x31 << 16;                                            // 0x005ca6ec: lui $at, 0x31
    v0 = 1;                                                     // 0x005ca6f0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ca71c;                          // 0x005ca6f4: beq $v1, $v0, 0x5ca71c
    /* nop */                                                   // 0x005ca6f8: nop 
    if (v1 == 0) goto label_0x5ca70c;                           // 0x005ca6fc: beqz $v1, 0x5ca70c
    v0 = v1 + 1;                                                // 0x005ca700: addiu $v0, $v1, 1
    goto label_0x5ca848;                                        // 0x005ca704: b 0x5ca848
    v0 = s0;                                                    // 0x005ca708: move $v0, $s0
label_0x5ca70c:
    *(uint8_t*)(a0) = v0;                                       // 0x005ca70c: sb $v0, 0($a0)
    v1 = 0xa;                                                   // 0x005ca710: addiu $v1, $zero, 0xa
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca714: lw $v0, -0x5c0c($gp)
    *(uint16_t*)((v0) + 4) = v1;                                // 0x005ca718: sh $v1, 4($v0)
label_0x5ca71c:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca71c: lw $v1, -0x5c0c($gp)
    v0 = *(int16_t*)((v1) + 4);                                 // 0x005ca720: lh $v0, 4($v1)
    v0 = v0 + -1;                                               // 0x005ca724: addiu $v0, $v0, -1
    *(uint16_t*)((v1) + 4) = v0;                                // 0x005ca728: sh $v0, 4($v1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ca72c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ca730: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5ca844;                           // 0x005ca734: bnez $v0, 0x5ca844
    /* nop */                                                   // 0x005ca738: nop 
    func_0058d5a0();  // 58d5a0                                 // 0x005ca73c: jal 0x58d5a0
    /* nop */                                                   // 0x005ca740: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca744: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca748: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca74c: addiu $v0, $v0, 1
    goto label_0x5ca844;                                        // 0x005ca750: b 0x5ca844
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca754: sb $v0, 1($v1)
label_0x5ca758:
    v0 = 0x2f << 16;                                            // 0x005ca758: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005ca75c: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005ca760: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005ca764: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005ca768: addu $a0, $v1, $v0
    a0 = 0x67 << 16;                                            // 0x005ca76c: lui $a0, 0x67
    a1 = 0;                                                     // 0x005ca770: move $a1, $zero
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005ca774: addiu $a0, $a0, 0x2790
    func_00107c70();  // 107c70                                 // 0x005ca778: jal 0x107c70
    a2 = 0x100;                                                 // 0x005ca77c: addiu $a2, $zero, 0x100
    a0 = 0x67 << 16;                                            // 0x005ca780: lui $a0, 0x67
    a1 = 0x60 << 16;                                            // 0x005ca784: lui $a1, 0x60
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005ca788: addiu $a0, $a0, 0x2790
    func_0010ac68();  // 10ac68                                 // 0x005ca78c: jal 0x10ac68
    a1 = 0x005fcfe0;  // a1 + -0x3020                           // 0x005ca790: addiu $a1, $a1, -0x3020
    a0 = 0;                                                     // 0x005ca794: move $a0, $zero
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005ca798: sb $zero, -0x61f8($gp)
    func_00560e40();  // 560e40                                 // 0x005ca79c: jal 0x560e40
    g_0024b394 = 0;  // Global at 0x0024b394 (gp-0x5d5c)        // 0x005ca7a0: sb $zero, -0x5d5c($gp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca7a4: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca7a8: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca7ac: addiu $v0, $v0, 1
    goto label_0x5ca844;                                        // 0x005ca7b0: b 0x5ca844
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca7b4: sb $v0, 1($v1)
label_0x5ca7b8:
    func_005614e0();  // 5614e0                                 // 0x005ca7b8: jal 0x5614e0
    /* nop */                                                   // 0x005ca7bc: nop 
    v1 = -0x64;                                                 // 0x005ca7c0: addiu $v1, $zero, -0x64
    if (v0 == v1) goto label_0x5ca830;                          // 0x005ca7c4: beq $v0, $v1, 0x5ca830
    v1 = -1;                                                    // 0x005ca7c8: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5ca820;                          // 0x005ca7cc: beq $v0, $v1, 0x5ca820
    /* nop */                                                   // 0x005ca7d0: nop 
    v1 = 1;                                                     // 0x005ca7d4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5ca7f0;                          // 0x005ca7d8: beq $v0, $v1, 0x5ca7f0
    /* nop */                                                   // 0x005ca7dc: nop 
    if (v0 == 0) goto label_0x5ca844;                           // 0x005ca7e0: beqz $v0, 0x5ca844
    /* nop */                                                   // 0x005ca7e4: nop 
    goto label_0x5ca844;                                        // 0x005ca7e8: b 0x5ca844
    /* nop */                                                   // 0x005ca7ec: nop 
label_0x5ca7f0:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005ca7f0: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x005ca7f4: lbu $v0, 0x2e($v0)
    if (v0 != 0) goto label_0x5ca810;                           // 0x005ca7f8: bnez $v0, 0x5ca810
    /* nop */                                                   // 0x005ca7fc: nop 
    func_00561200();  // 561200                                 // 0x005ca800: jal 0x561200
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005ca804: sb $zero, -0x61f8($gp)
    goto label_0x5ca844;                                        // 0x005ca808: b 0x5ca844
    s0 = 2;                                                     // 0x005ca80c: addiu $s0, $zero, 2
label_0x5ca810:
    func_00561200();  // 561200                                 // 0x005ca810: jal 0x561200
    g_0024aef8 = v1;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005ca814: sb $v1, -0x61f8($gp)
    goto label_0x5ca844;                                        // 0x005ca818: b 0x5ca844
    s0 = 1;                                                     // 0x005ca81c: addiu $s0, $zero, 1
label_0x5ca820:
    func_00561200();  // 561200                                 // 0x005ca820: jal 0x561200
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005ca824: sb $zero, -0x61f8($gp)
    goto label_0x5ca844;                                        // 0x005ca828: b 0x5ca844
    s0 = -1;                                                    // 0x005ca82c: addiu $s0, $zero, -1
label_0x5ca830:
    func_00561200();  // 561200                                 // 0x005ca830: jal 0x561200
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005ca834: sb $zero, -0x61f8($gp)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca838: lw $v0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x005ca83c: addiu $v1, $zero, 2
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005ca840: sb $v1, 1($v0)
label_0x5ca844:
    v0 = s0;                                                    // 0x005ca844: move $v0, $s0
label_0x5ca848:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ca848: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca84c: lq $s0, 0($sp)
    return;                                                     // 0x005ca850: jr $ra
    sp = sp + 0x20;                                             // 0x005ca854: addiu $sp, $sp, 0x20
}