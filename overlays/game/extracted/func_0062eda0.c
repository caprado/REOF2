void func_0062eda0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0062eda0: addiu $sp, $sp, -0xa0
    v1 = 0xc;                                                   // 0x0062eda4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0062eda8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0062edac: sq $s1, 0x20($sp)
    s1 = a0;                                                    // 0x0062edb0: move $s1, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0062edb4: sq $s0, 0x10($sp)
    a0 = sp + 0x50;                                             // 0x0062edb8: addiu $a0, $sp, 0x50
    if (a0 == 0) goto label_0x62ede0;                           // 0x0062edbc: beqz $a0, 0x62ede0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0062edc0: swc1 $f20, 0($sp)
label_0x62edc4:
    *(uint8_t*)(a0) = 0;                                        // 0x0062edc4: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x0062edc8: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x0062edcc: addiu $a0, $a0, 1
    /* nop */                                                   // 0x0062edd0: nop 
    /* nop */                                                   // 0x0062edd4: nop 
    if (v1 != 0) goto label_0x62edc4;                           // 0x0062edd8: bnez $v1, 0x62edc4
    /* nop */                                                   // 0x0062eddc: nop 
label_0x62ede0:
    v1 = *(uint8_t*)((s1) + 0xc56);                             // 0x0062ede0: lbu $v1, 0xc56($s1)
    v1 = v1 & 2;                                                // 0x0062ede4: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x62f0e4;                           // 0x0062ede8: bnez $v1, 0x62f0e4
    /* nop */                                                   // 0x0062edec: nop 
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0062edf0: lbu $a1, 0xbb0($s1)
    v1 = 0x76 << 16;                                            // 0x0062edf4: lui $v1, 0x76
    v1 = 0x00760669;  // v1 + 0x669                             // 0x0062edf8: addiu $v1, $v1, 0x669
    a0 = a1 << 1;                                               // 0x0062edfc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0062ee00: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0062ee04: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0062ee08: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0062ee0c: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x62f0e4;                           // 0x0062ee10: bnez $v1, 0x62f0e4
    /* nop */                                                   // 0x0062ee14: nop 
    func_00191a70();  // 191a70                                 // 0x0062ee18: jal 0x191a70
    a0 = s1 + 0xc0;                                             // 0x0062ee1c: addiu $a0, $s1, 0xc0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0062ee20: mtc1 $zero, $f1
    /* nop */                                                   // 0x0062ee24: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0062ee28: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x62f0e4;                          // 0x0062ee2c: bc1t 0x62f0e4
    /* nop */                                                   // 0x0062ee30: nop 
    FPU_F1 = *(float*)((s1) + 0xbc);  // Load float             // 0x0062ee34: lwc1 $f1, 0xbc($s1)
    v0 = 0x42ca << 16;                                          // 0x0062ee38: lui $v0, 0x42ca
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062ee3c: mtc1 $v0, $f2
    a0 = sp + 0x60;                                             // 0x0062ee40: addiu $a0, $sp, 0x60
    a1 = s1 + 0xc0;                                             // 0x0062ee44: addiu $a1, $s1, 0xc0
    FPU_F20 = FPU_F2 * FPU_F1;                                  // 0x0062ee48: mul.s $f20, $f2, $f1
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x0062ee4c: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x0062ee50: nop 
    /* nop */                                                   // 0x0062ee54: nop 
    func_003435d0();  // 3435d0                                 // 0x0062ee58: jal 0x3435d0
    /* nop */                                                   // 0x0062ee5c: nop 
    a0 = sp + 0x70;                                             // 0x0062ee60: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x0062ee64: addiu $a1, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x0062ee68: jal 0x3434f0
    a2 = s1 + 0x38;                                             // 0x0062ee6c: addiu $a2, $s1, 0x38
    a0 = s1 + 0x38;                                             // 0x0062ee70: addiu $a0, $s1, 0x38
    a1 = sp + 0x70;                                             // 0x0062ee74: addiu $a1, $sp, 0x70
    a2 = sp + 0x90;                                             // 0x0062ee78: addiu $a2, $sp, 0x90
    a3 = sp + 0x80;                                             // 0x0062ee7c: addiu $a3, $sp, 0x80
    t0 = -1;                                                    // 0x0062ee80: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0062ee84: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0062ee88: jal 0x549660
    t2 = sp + 0x9c;                                             // 0x0062ee8c: addiu $t2, $sp, 0x9c
    if (v0 == 0) goto label_0x62f0e4;                           // 0x0062ee90: beqz $v0, 0x62f0e4
    /* nop */                                                   // 0x0062ee94: nop 
    a0 = *(int32_t*)((sp) + 0x9c);                              // 0x0062ee98: lw $a0, 0x9c($sp)
    v1 = a0 & 1;                                                // 0x0062ee9c: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x62f0e4;                           // 0x0062eea0: beqz $v1, 0x62f0e4
    /* nop */                                                   // 0x0062eea4: nop 
    v1 = 0x10 << 16;                                            // 0x0062eea8: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x0062eeac: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x62f0e4;                           // 0x0062eeb0: beqz $v1, 0x62f0e4
    /* nop */                                                   // 0x0062eeb4: nop 
    a0 = sp + 0x80;                                             // 0x0062eeb8: addiu $a0, $sp, 0x80
    func_00349ed0();  // 349ed0                                 // 0x0062eebc: jal 0x349ed0
    a1 = sp + 0x50;                                             // 0x0062eec0: addiu $a1, $sp, 0x50
    v1 = sp + 0x80;                                             // 0x0062eec4: addiu $v1, $sp, 0x80
    a1 = (int64_t)v0 << 0x30;                                   // 0x0062eec8: dsll32 $a1, $v0, 0x10
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0062eecc: lh $a3, 0x92($s1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0062eed0: lwc1 $f0, 8($v1)
    a0 = *(int64_t*)(v1);                                       // 0x0062eed4: ld $a0, 0($v1)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0062eed8: dsra32 $a1, $a1, 0x10
    s0 = a1;                                                    // 0x0062eedc: move $s0, $a1
    a2 = sp + 0x40;                                             // 0x0062eee0: addiu $a2, $sp, 0x40
    v1 = s0 - a3;                                               // 0x0062eee4: subu $v1, $s0, $a3
    *(uint64_t*)(a2) = a0;                                      // 0x0062eee8: sd $a0, 0($a2)
    a3 = (int64_t)v1 << 0x30;                                   // 0x0062eeec: dsll32 $a3, $v1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x0062eef0: dsra32 $a3, $a3, 0x10
    v1 = (a3 < -0x1000) ? 1 : 0;                                // 0x0062eef4: slti $v1, $a3, -0x1000
    if (v1 != 0) goto label_0x62ef54;                           // 0x0062eef8: bnez $v1, 0x62ef54
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0062eefc: swc1 $f0, 8($a2)
    at = (a3 < 0x1001) ? 1 : 0;                                 // 0x0062ef00: slti $at, $a3, 0x1001
    if (at == 0) goto label_0x62ef58;                           // 0x0062ef04: beqz $at, 0x62ef58
    at = (a3 < -0x2fff) ? 1 : 0;                                // 0x0062ef08: slti $at, $a3, -0x2fff
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x0062ef0c: sh $a1, 0x92($s1)
    v0 = 0;                                                     // 0x0062ef10: move $v0, $zero
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0062ef14: lwc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)((sp) + 0x90);  // Load float             // 0x0062ef18: lwc1 $f1, 0x90($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062ef1c: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062ef20: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0062ef24: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0062ef28: lwc1 $f0, 0x44($sp)
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x0062ef2c: lwc1 $f1, 0x94($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062ef30: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062ef34: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0062ef38: swc1 $f0, 0x3c($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0062ef3c: lwc1 $f0, 0x48($sp)
    FPU_F1 = *(float*)((sp) + 0x98);  // Load float             // 0x0062ef40: lwc1 $f1, 0x98($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062ef44: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062ef48: add.s $f0, $f1, $f0
    goto label_0x62f058;                                        // 0x0062ef4c: b 0x62f058
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0062ef50: swc1 $f0, 0x40($s1)
label_0x62ef54:
    at = (a3 < -0x2fff) ? 1 : 0;                                // 0x0062ef54: slti $at, $a3, -0x2fff
label_0x62ef58:
    if (at != 0) goto label_0x62efdc;                           // 0x0062ef58: bnez $at, 0x62efdc
    at = (a3 < 0x1001) ? 1 : 0;                                 // 0x0062ef5c: slti $at, $a3, 0x1001
    at = (a3 < -0x1000) ? 1 : 0;                                // 0x0062ef60: slti $at, $a3, -0x1000
    if (at == 0) goto label_0x62efd8;                           // 0x0062ef64: beqz $at, 0x62efd8
    /* nop */                                                   // 0x0062ef68: nop 
    a0 = s1;                                                    // 0x0062ef6c: move $a0, $s1
    func_00630370();  // 630370                                 // 0x0062ef70: jal 0x630370
    a2 = 0;                                                     // 0x0062ef74: move $a2, $zero
    if (v0 != 0) goto label_0x62f0e4;                           // 0x0062ef78: bnez $v0, 0x62f0e4
    /* nop */                                                   // 0x0062ef7c: nop 
    v0 = s0 + 0x2000;                                           // 0x0062ef80: addiu $v0, $s0, 0x2000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0062ef84: sh $v0, 0x92($s1)
    FPU_F12 = *(float*)((gp) + -0x7e20);  // Load float         // 0x0062ef88: lwc1 $f12, -0x7e20($gp)
    func_00191970();  // 191970                                 // 0x0062ef8c: jal 0x191970
    a0 = sp + 0x40;                                             // 0x0062ef90: addiu $a0, $sp, 0x40
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0062ef94: lwc1 $f0, 0x40($sp)
    v0 = 0xa;                                                   // 0x0062ef98: addiu $v0, $zero, 0xa
    FPU_F1 = *(float*)((sp) + 0x90);  // Load float             // 0x0062ef9c: lwc1 $f1, 0x90($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062efa0: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062efa4: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0062efa8: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0062efac: lwc1 $f0, 0x44($sp)
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x0062efb0: lwc1 $f1, 0x94($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062efb4: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062efb8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0062efbc: swc1 $f0, 0x3c($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0062efc0: lwc1 $f0, 0x48($sp)
    FPU_F1 = *(float*)((sp) + 0x98);  // Load float             // 0x0062efc4: lwc1 $f1, 0x98($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062efc8: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062efcc: add.s $f0, $f1, $f0
    goto label_0x62f058;                                        // 0x0062efd0: b 0x62f058
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0062efd4: swc1 $f0, 0x40($s1)
label_0x62efd8:
    at = (a3 < 0x1001) ? 1 : 0;                                 // 0x0062efd8: slti $at, $a3, 0x1001
label_0x62efdc:
    if (at != 0) goto label_0x62f0e4;                           // 0x0062efdc: bnez $at, 0x62f0e4
    /* nop */                                                   // 0x0062efe0: nop 
    at = (a3 < 0x3000) ? 1 : 0;                                 // 0x0062efe4: slti $at, $a3, 0x3000
    if (at == 0) goto label_0x62f0e4;                           // 0x0062efe8: beqz $at, 0x62f0e4
    /* nop */                                                   // 0x0062efec: nop 
    a0 = s1;                                                    // 0x0062eff0: move $a0, $s1
    func_00630370();  // 630370                                 // 0x0062eff4: jal 0x630370
    a2 = 1;                                                     // 0x0062eff8: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x62f0e4;                           // 0x0062effc: bnez $v0, 0x62f0e4
    /* nop */                                                   // 0x0062f000: nop 
    v0 = s0 + -0x2000;                                          // 0x0062f004: addiu $v0, $s0, -0x2000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0062f008: sh $v0, 0x92($s1)
    FPU_F12 = *(float*)((gp) + -0x7e1c);  // Load float         // 0x0062f00c: lwc1 $f12, -0x7e1c($gp)
    func_00191970();  // 191970                                 // 0x0062f010: jal 0x191970
    a0 = sp + 0x40;                                             // 0x0062f014: addiu $a0, $sp, 0x40
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0062f018: lwc1 $f0, 0x40($sp)
    v0 = 0x14;                                                  // 0x0062f01c: addiu $v0, $zero, 0x14
    FPU_F1 = *(float*)((sp) + 0x90);  // Load float             // 0x0062f020: lwc1 $f1, 0x90($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f024: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f028: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0062f02c: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0062f030: lwc1 $f0, 0x44($sp)
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x0062f034: lwc1 $f1, 0x94($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f038: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f03c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0062f040: swc1 $f0, 0x3c($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0062f044: lwc1 $f0, 0x48($sp)
    FPU_F1 = *(float*)((sp) + 0x98);  // Load float             // 0x0062f048: lwc1 $f1, 0x98($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f04c: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f050: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0062f054: swc1 $f0, 0x40($s1)
label_0x62f058:
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x0062f058: lbu $a1, 8($s1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0062f05c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0062f060: dsra32 $v0, $v0, 0x18
    v1 = 0xb;                                                   // 0x0062f064: addiu $v1, $zero, 0xb
    v0 = v0 + 2;                                                // 0x0062f068: addiu $v0, $v0, 2
    a0 = s1;                                                    // 0x0062f06c: move $a0, $s1
    *(uint8_t*)((s1) + 0xbfc) = a1;                             // 0x0062f070: sb $a1, 0xbfc($s1)
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x0062f074: lbu $a1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = a1;                             // 0x0062f078: sb $a1, 0xbfd($s1)
    a1 = *(int16_t*)((s1) + 0x520);                             // 0x0062f07c: lh $a1, 0x520($s1)
    *(uint16_t*)((s1) + 0xd44) = a1;                            // 0x0062f080: sh $a1, 0xd44($s1)
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x0062f084: lbu $a1, 9($s1)
    *(uint8_t*)((s1) + 0xb) = a1;                               // 0x0062f088: sb $a1, 0xb($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062f08c: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0062f090: sb $v0, 0xa($s1)
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x0062f094: lhu $v0, 0x546($s1)
    v0 = v0 | 1;                                                // 0x0062f098: ori $v0, $v0, 1
    func_0062eca0();  // 62eca0                                 // 0x0062f09c: jal 0x62eca0
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0062f0a0: sh $v0, 0x546($s1)
    v1 = 7;                                                     // 0x0062f0a4: addiu $v1, $zero, 7
    a0 = sp + 0x90;                                             // 0x0062f0a8: addiu $a0, $sp, 0x90
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x0062f0ac: sb $v1, 0xc54($s1)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0062f0b0: lwc1 $f2, 0($a0)
    v1 = sp + 0x80;                                             // 0x0062f0b4: addiu $v1, $sp, 0x80
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0062f0b8: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0062f0bc: lwc1 $f0, 8($a0)
    *(float*)((s1) + 0xd24) = FPU_F2;  // Store float           // 0x0062f0c0: swc1 $f2, 0xd24($s1)
    *(float*)((s1) + 0xd28) = FPU_F1;  // Store float           // 0x0062f0c4: swc1 $f1, 0xd28($s1)
    *(float*)((s1) + 0xd2c) = FPU_F0;  // Store float           // 0x0062f0c8: swc1 $f0, 0xd2c($s1)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0062f0cc: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0062f0d0: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0062f0d4: lwc1 $f0, 8($v1)
    *(float*)((s1) + 0xd18) = FPU_F2;  // Store float           // 0x0062f0d8: swc1 $f2, 0xd18($s1)
    *(float*)((s1) + 0xd1c) = FPU_F1;  // Store float           // 0x0062f0dc: swc1 $f1, 0xd1c($s1)
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x0062f0e0: swc1 $f0, 0xd20($s1)
label_0x62f0e4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0062f0e4: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0062f0e8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0062f0ec: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0062f0f0: lq $s0, 0x10($sp)
    return;                                                     // 0x0062f0f4: jr $ra
    sp = sp + 0xa0;                                             // 0x0062f0f8: addiu $sp, $sp, 0xa0
}