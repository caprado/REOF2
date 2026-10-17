void func_005feb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x005feb20: addiu $sp, $sp, -0x100
    v0 = 0x72 << 16;                                            // 0x005feb24: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005feb28: sd $ra, 0x40($sp)
    a2 = 0x72 << 16;                                            // 0x005feb2c: lui $a2, 0x72
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005feb30: sq $s2, 0x30($sp)
    v0 = 0x0071d9d0;  // v0 + -0x2630                           // 0x005feb34: addiu $v0, $v0, -0x2630
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005feb38: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005feb3c: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005feb40: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x005feb44: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005feb48: swc1 $f20, 0($sp)
    a3 = sp + 0xc8;                                             // 0x005feb4c: addiu $a3, $sp, 0xc8
    a0 = g_0071d9d0;  // Global at 0x0071d9d0                   // 0x005feb50: ld $a0, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005feb54: lwc1 $f0, 8($v0)
    a2 = 0x0071d9e0;  // a2 + -0x2620                           // 0x005feb58: addiu $a2, $a2, -0x2620
    a1 = sp + 0xb8;                                             // 0x005feb5c: addiu $a1, $sp, 0xb8
    v1 = sp + 0xa8;                                             // 0x005feb60: addiu $v1, $sp, 0xa8
    s0 = 0;                                                     // 0x005feb64: move $s0, $zero
    *(uint64_t*)(a3) = a0;                                      // 0x005feb68: sd $a0, 0($a3)
    v0 = 0xc;                                                   // 0x005feb6c: addiu $v0, $zero, 0xc
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x005feb70: swc1 $f0, 8($a3)
    a0 = g_0071d9e0;  // Global at 0x0071d9e0                   // 0x005feb74: ld $a0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005feb78: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = a0;                                      // 0x005feb7c: sd $a0, 0($a1)
    if (v1 == 0) goto label_0x5feba4;                           // 0x005feb80: beqz $v1, 0x5feba4
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005feb84: swc1 $f0, 8($a1)
label_0x5feb88:
    *(uint8_t*)(v1) = 0;                                        // 0x005feb88: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005feb8c: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005feb90: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005feb94: nop 
    /* nop */                                                   // 0x005feb98: nop 
    if (v0 != 0) goto label_0x5feb88;                           // 0x005feb9c: bnez $v0, 0x5feb88
    /* nop */                                                   // 0x005feba0: nop 
label_0x5feba4:
    v1 = *(uint8_t*)((s2) + 0xbbb);                             // 0x005feba4: lbu $v1, 0xbbb($s2)
    v0 = 2;                                                     // 0x005feba8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5fec0c;                          // 0x005febac: beq $v1, $v0, 0x5fec0c
    a0 = sp + 0xe8;                                             // 0x005febb0: addiu $a0, $sp, 0xe8
    v0 = 1;                                                     // 0x005febb4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5febe4;                          // 0x005febb8: beq $v1, $v0, 0x5febe4
    v0 = 0x4248 << 16;                                          // 0x005febbc: lui $v0, 0x4248
    if (v1 == 0) goto label_0x5febd0;                           // 0x005febc0: beqz $v1, 0x5febd0
    a0 = sp + 0xe8;                                             // 0x005febc4: addiu $a0, $sp, 0xe8
    goto label_0x5fec1c;                                        // 0x005febc8: b 0x5fec1c
    a0 = sp + 0xf8;                                             // 0x005febcc: addiu $a0, $sp, 0xf8
label_0x5febd0:
    a1 = s2 + 0x38;                                             // 0x005febd0: addiu $a1, $s2, 0x38
    func_003434f0();  // 3434f0                                 // 0x005febd4: jal 0x3434f0
    a2 = sp + 0xb8;                                             // 0x005febd8: addiu $a2, $sp, 0xb8
    goto label_0x5fec18;                                        // 0x005febdc: b 0x5fec18
    /* nop */                                                   // 0x005febe0: nop 
label_0x5febe4:
    a0 = sp + 0xb8;                                             // 0x005febe4: addiu $a0, $sp, 0xb8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005febe8: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x005febec: jal 0x3435d0
    a1 = s2 + 0xd18;                                            // 0x005febf0: addiu $a1, $s2, 0xd18
    a0 = sp + 0xe8;                                             // 0x005febf4: addiu $a0, $sp, 0xe8
    a1 = s2 + 0x38;                                             // 0x005febf8: addiu $a1, $s2, 0x38
    func_003434f0();  // 3434f0                                 // 0x005febfc: jal 0x3434f0
    a2 = sp + 0xb8;                                             // 0x005fec00: addiu $a2, $sp, 0xb8
    goto label_0x5fec18;                                        // 0x005fec04: b 0x5fec18
    /* nop */                                                   // 0x005fec08: nop 
label_0x5fec0c:
    a1 = s2 + 0x38;                                             // 0x005fec0c: addiu $a1, $s2, 0x38
    func_00343560();  // 343560                                 // 0x005fec10: jal 0x343560
    a2 = sp + 0xb8;                                             // 0x005fec14: addiu $a2, $sp, 0xb8
label_0x5fec18:
    a0 = sp + 0xf8;                                             // 0x005fec18: addiu $a0, $sp, 0xf8
label_0x5fec1c:
    a1 = s1;                                                    // 0x005fec1c: move $a1, $s1
    func_00349f50();  // 349f50                                 // 0x005fec20: jal 0x349f50
    a2 = sp + 0xe8;                                             // 0x005fec24: addiu $a2, $sp, 0xe8
    a0 = s1;                                                    // 0x005fec28: move $a0, $s1
    func_00191ac0();  // 191ac0                                 // 0x005fec2c: jal 0x191ac0
    a1 = sp + 0xe8;                                             // 0x005fec30: addiu $a1, $sp, 0xe8
    FPU_F20 = FPU_F0;                                           // 0x005fec34: mov.s $f20, $f0
    a1 = s1;                                                    // 0x005fec38: move $a1, $s1
    a0 = sp + 0xd8;                                             // 0x005fec3c: addiu $a0, $sp, 0xd8
    func_00343410();  // 343410                                 // 0x005fec40: jal 0x343410
    a2 = sp + 0xe8;                                             // 0x005fec44: addiu $a2, $sp, 0xe8
    v1 = 0x42c8 << 16;                                          // 0x005fec48: lui $v1, 0x42c8
    v0 = 0x4416 << 16;                                          // 0x005fec4c: lui $v0, 0x4416
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005fec50: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fec54: mtc1 $v0, $f0
    /* nop */                                                   // 0x005fec58: nop 
    FPU_F20 = FPU_F20 + FPU_F1;                                 // 0x005fec5c: add.s $f20, $f20, $f1
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005fec60: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5fec78;                          // 0x005fec64: bc1t 0x5fec78
    v0 = 0x43e1 << 16;                                          // 0x005fec68: lui $v0, 0x43e1
    FPU_F0 = *(float*)((gp) + -0x7dd4);  // Load float          // 0x005fec6c: lwc1 $f0, -0x7dd4($gp)
    goto label_0x5fec88;                                        // 0x005fec70: b 0x5fec88
    *(float*)((s2) + 0xc5c) = FPU_F0;  // Store float           // 0x005fec74: swc1 $f0, 0xc5c($s2)
label_0x5fec78:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fec78: mtc1 $v0, $f0
    /* nop */                                                   // 0x005fec7c: nop 
    FPU_F0 = FPU_F20 / FPU_F0;                                  // 0x005fec80: div.s $f0, $f20, $f0
    *(float*)((s2) + 0xc5c) = FPU_F0;  // Store float           // 0x005fec84: swc1 $f0, 0xc5c($s2)
label_0x5fec88:
    v1 = *(uint8_t*)((s2) + 0xbbb);                             // 0x005fec88: lbu $v1, 0xbbb($s2)
    v0 = 2;                                                     // 0x005fec8c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5fed04;                          // 0x005fec90: beq $v1, $v0, 0x5fed04
    v0 = 1;                                                     // 0x005fec94: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5fecc8;                          // 0x005fec98: beq $v1, $v0, 0x5fecc8
    a0 = s2 + 0xd18;                                            // 0x005fec9c: addiu $a0, $s2, 0xd18
    if (v1 == 0) goto label_0x5fecb0;                           // 0x005feca0: beqz $v1, 0x5fecb0
    /* nop */                                                   // 0x005feca4: nop 
    goto label_0x5fed18;                                        // 0x005feca8: b 0x5fed18
    v1 = (int64_t)s0 << 0x30;                                   // 0x005fecac: dsll32 $v1, $s0, 0x10
label_0x5fecb0:
    v1 = *(int16_t*)((s2) + 0x90);                              // 0x005fecb0: lh $v1, 0x90($s2)
    v0 = *(int16_t*)((sp) + 0xf8);                              // 0x005fecb4: lh $v0, 0xf8($sp)
    v0 = v0 - v1;                                               // 0x005fecb8: subu $v0, $v0, $v1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005fecbc: dsll32 $s0, $v0, 0x10
    goto label_0x5fed14;                                        // 0x005fecc0: b 0x5fed14
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005fecc4: dsra32 $s0, $s0, 0x10
label_0x5fecc8:
    a1 = sp + 0xc8;                                             // 0x005fecc8: addiu $a1, $sp, 0xc8
    func_0057c7a0();  // 57c7a0                                 // 0x005feccc: jal 0x57c7a0
    a2 = sp + 0x90;                                             // 0x005fecd0: addiu $a2, $sp, 0x90
    a0 = sp + 0x90;                                             // 0x005fecd4: addiu $a0, $sp, 0x90
    func_00192000();  // 192000                                 // 0x005fecd8: jal 0x192000
    a1 = sp + 0x50;                                             // 0x005fecdc: addiu $a1, $sp, 0x50
    a0 = sp + 0xd8;                                             // 0x005fece0: addiu $a0, $sp, 0xd8
    func_001917f0();  // 1917f0                                 // 0x005fece4: jal 0x1917f0
    a1 = sp + 0x50;                                             // 0x005fece8: addiu $a1, $sp, 0x50
    a0 = sp + 0xf8;                                             // 0x005fecec: addiu $a0, $sp, 0xf8
    a1 = sp + 0xd8;                                             // 0x005fecf0: addiu $a1, $sp, 0xd8
    func_00349f50();  // 349f50                                 // 0x005fecf4: jal 0x349f50
    a2 = sp + 0xa8;                                             // 0x005fecf8: addiu $a2, $sp, 0xa8
    goto label_0x5fed14;                                        // 0x005fecfc: b 0x5fed14
    s0 = *(int16_t*)((sp) + 0xf8);                              // 0x005fed00: lh $s0, 0xf8($sp)
label_0x5fed04:
    v0 = *(int16_t*)((sp) + 0xf8);                              // 0x005fed04: lh $v0, 0xf8($sp)
    v0 = -v0;                                                   // 0x005fed08: negu $v0, $v0
    s0 = (int64_t)v0 << 0x30;                                   // 0x005fed0c: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005fed10: dsra32 $s0, $s0, 0x10
label_0x5fed14:
    v1 = (int64_t)s0 << 0x30;                                   // 0x005fed14: dsll32 $v1, $s0, 0x10
label_0x5fed18:
    v0 = -0x4000;                                               // 0x005fed18: addiu $v0, $zero, -0x4000
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005fed1c: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x5fed40;                          // 0x005fed20: bne $v1, $v0, 0x5fed40
    /* nop */                                                   // 0x005fed24: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fed28: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005fed2c: move $a0, $s2
    func_005fea40();  // 5fea40                                 // 0x005fed30: jal 0x5fea40
    a1 = 0x1b;                                                  // 0x005fed34: addiu $a1, $zero, 0x1b
    goto label_0x5fee8c;                                        // 0x005fed38: b 0x5fee8c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005fed3c: ld $ra, 0x40($sp)
label_0x5fed40:
    if (v1 != 0) goto label_0x5fed60;                           // 0x005fed40: bnez $v1, 0x5fed60
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x005fed44: slti $at, $v1, -0x3fff
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fed48: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005fed4c: move $a0, $s2
    func_005fea40();  // 5fea40                                 // 0x005fed50: jal 0x5fea40
    a1 = 0x1a;                                                  // 0x005fed54: addiu $a1, $zero, 0x1a
    goto label_0x5fee88;                                        // 0x005fed58: b 0x5fee88
    /* nop */                                                   // 0x005fed5c: nop 
label_0x5fed60:
    if (at != 0) goto label_0x5fee48;                           // 0x005fed60: bnez $at, 0x5fee48
    /* nop */                                                   // 0x005fed64: nop 
    if (v1 >= 0) goto label_0x5fee48;                           // 0x005fed68: bgez $v1, 0x5fee48
    v0 = -v1;                                                   // 0x005fed6c: negu $v0, $v1
    a0 = s2;                                                    // 0x005fed70: move $a0, $s2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fed74: mtc1 $v0, $f1
    v1 = 0x4680 << 16;                                          // 0x005fed78: lui $v1, 0x4680
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fed7c: mtc1 $v1, $f0
    a1 = 0x1a;                                                  // 0x005fed80: addiu $a1, $zero, 0x1a
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005fed84: cvt.s.w $f1, $f1
    v0 = 0x3f80 << 16;                                          // 0x005fed88: lui $v0, 0x3f80
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005fed8c: div.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fed90: mtc1 $v0, $f0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fed94: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fed98: jal 0x5fea40
    FPU_F20 = FPU_F0 - FPU_F1;                                  // 0x005fed9c: sub.s $f20, $f0, $f1
    a1 = 0;                                                     // 0x005feda0: move $a1, $zero
    goto label_0x5fedf0;                                        // 0x005feda4: b 0x5fedf0
    v1 = 2;                                                     // 0x005feda8: addiu $v1, $zero, 2
label_0x5fedac:
    FPU_F2 = *(float*)((s2) + 0x4e4);  // Load float            // 0x005fedac: lwc1 $f2, 0x4e4($s2)
    v0 = a0 << 5;                                               // 0x005fedb0: sll $v0, $a0, 5
    FPU_F1 = *(float*)((s2) + 0x4e8);  // Load float            // 0x005fedb4: lwc1 $f1, 0x4e8($s2)
    a0 = s2 + v0;                                               // 0x005fedb8: addu $a0, $s2, $v0
    FPU_F0 = *(float*)((s2) + 0x4ec);  // Load float            // 0x005fedbc: lwc1 $f0, 0x4ec($s2)
    v0 = a1 + 1;                                                // 0x005fedc0: addiu $v0, $a1, 1
    a1 = (int64_t)v0 << 0x30;                                   // 0x005fedc4: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005fedc8: dsra32 $a1, $a1, 0x10
    *(float*)((s2) + 0x4fc) = FPU_F2;  // Store float           // 0x005fedcc: swc1 $f2, 0x4fc($s2)
    *(float*)((s2) + 0x500) = FPU_F1;  // Store float           // 0x005fedd0: swc1 $f1, 0x500($s2)
    *(float*)((s2) + 0x504) = FPU_F0;  // Store float           // 0x005fedd4: swc1 $f0, 0x504($s2)
    v0 = *(int8_t*)((a0) + 0x1f1);                              // 0x005fedd8: lb $v0, 0x1f1($a0)
    v0 = v0 | 8;                                                // 0x005feddc: ori $v0, $v0, 8
    *(uint8_t*)((a0) + 0x1f1) = v0;                             // 0x005fede0: sb $v0, 0x1f1($a0)
    *(uint16_t*)((a0) + 0x1fc) = v1;                            // 0x005fede4: sh $v1, 0x1fc($a0)
    *(uint32_t*)((a0) + 0x1f4) = 0;                             // 0x005fede8: sw $zero, 0x1f4($a0)
    *(float*)((a0) + 0x1f8) = FPU_F20;  // Store float          // 0x005fedec: swc1 $f20, 0x1f8($a0)
label_0x5fedf0:
    v0 = *(uint8_t*)((s2) + 0x522);                             // 0x005fedf0: lbu $v0, 0x522($s2)
    a0 = (int64_t)a1 << 0x30;                                   // 0x005fedf4: dsll32 $a0, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005fedf8: dsra32 $a0, $a0, 0x10
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005fedfc: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5fedac;                           // 0x005fee00: bnez $v0, 0x5fedac
    /* nop */                                                   // 0x005fee04: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fee08: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005fee0c: move $a0, $s2
    a1 = 0xfd;                                                  // 0x005fee10: addiu $a1, $zero, 0xfd
    a2 = 0;                                                     // 0x005fee14: move $a2, $zero
    func_0055f640();  // 55f640                                 // 0x005fee18: jal 0x55f640
    a3 = 1;                                                     // 0x005fee1c: addiu $a3, $zero, 1
    FPU_F12 = *(float*)((s2) + 0x1f8);  // Load float           // 0x005fee20: lwc1 $f12, 0x1f8($s2)
    v0 = 0x3f80 << 16;                                          // 0x005fee24: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fee28: mtc1 $v0, $f0
    a0 = s2;                                                    // 0x005fee2c: move $a0, $s2
    a1 = 0;                                                     // 0x005fee30: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x005fee34: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005fee38: sub.s $f13, $f0, $f12
    v1 = 2;                                                     // 0x005fee3c: addiu $v1, $zero, 2
    goto label_0x5fee88;                                        // 0x005fee40: b 0x5fee88
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005fee44: sb $v1, 0xa($s2)
label_0x5fee48:
    v1 = *(uint8_t*)((s2) + 0xbbb);                             // 0x005fee48: lbu $v1, 0xbbb($s2)
    v0 = 2;                                                     // 0x005fee4c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5fee70;                          // 0x005fee50: bne $v1, $v0, 0x5fee70
    /* nop */                                                   // 0x005fee54: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fee58: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005fee5c: move $a0, $s2
    func_005fea40();  // 5fea40                                 // 0x005fee60: jal 0x5fea40
    a1 = 0x1b;                                                  // 0x005fee64: addiu $a1, $zero, 0x1b
    goto label_0x5fee84;                                        // 0x005fee68: b 0x5fee84
    v1 = 0x3f80 << 16;                                          // 0x005fee6c: lui $v1, 0x3f80
label_0x5fee70:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fee70: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005fee74: move $a0, $s2
    func_005fea40();  // 5fea40                                 // 0x005fee78: jal 0x5fea40
    a1 = 0x1a;                                                  // 0x005fee7c: addiu $a1, $zero, 0x1a
    v1 = 0x3f80 << 16;                                          // 0x005fee80: lui $v1, 0x3f80
label_0x5fee84:
    *(uint32_t*)((s2) + 0xc5c) = v1;                            // 0x005fee84: sw $v1, 0xc5c($s2)
label_0x5fee88:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005fee88: ld $ra, 0x40($sp)
label_0x5fee8c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005fee8c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005fee90: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005fee94: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005fee98: lq $s0, 0x10($sp)
    return;                                                     // 0x005fee9c: jr $ra
    sp = sp + 0x100;                                            // 0x005feea0: addiu $sp, $sp, 0x100
}