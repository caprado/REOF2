void func_00631ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x00631ee0: addiu $sp, $sp, -0xf0
    v1 = 0xc;                                                   // 0x00631ee4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00631ee8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00631eec: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00631ef0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00631ef4: sq $s1, 0x10($sp)
    a0 = sp + 0xc0;                                             // 0x00631ef8: addiu $a0, $sp, 0xc0
    *(vec128_t*)(sp) = s0;                                      // 0x00631efc: sq $s0, 0($sp)
    if (a0 == 0) goto label_0x631f24;                           // 0x00631f00: beqz $a0, 0x631f24
    s1 = a1;                                                    // 0x00631f04: move $s1, $a1
label_0x631f08:
    *(uint8_t*)(a0) = 0;                                        // 0x00631f08: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x00631f0c: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x00631f10: addiu $a0, $a0, 1
    /* nop */                                                   // 0x00631f14: nop 
    /* nop */                                                   // 0x00631f18: nop 
    if (v1 != 0) goto label_0x631f08;                           // 0x00631f1c: bnez $v1, 0x631f08
    /* nop */                                                   // 0x00631f20: nop 
label_0x631f24:
    a2 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00631f24: lhu $a2, 0xcb8($s2)
    a0 = 0x72 << 16;                                            // 0x00631f28: lui $a0, 0x72
    a0 = 0x00726f90;  // a0 + 0x6f90                            // 0x00631f2c: addiu $a0, $a0, 0x6f90
    v1 = 1 << 16;                                               // 0x00631f30: lui $v1, 1
    a1 = a2 << 4;                                               // 0x00631f34: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00631f38: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00631f3c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00631f40: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00631f44: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x00631f48: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x631f68;                           // 0x00631f4c: beqz $v1, 0x631f68
    v1 = a0 & 0x10;                                             // 0x00631f50: andi $v1, $a0, 0x10
    a0 = s2;                                                    // 0x00631f54: move $a0, $s2
    func_006399e0();  // 6399e0                                 // 0x00631f58: jal 0x6399e0
    a1 = 5;                                                     // 0x00631f5c: addiu $a1, $zero, 5
    goto label_0x6322d8;                                        // 0x00631f60: b 0x6322d8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00631f64: ld $ra, 0x30($sp)
label_0x631f68:
    if (v1 == 0) goto label_0x6322d4;                           // 0x00631f68: beqz $v1, 0x6322d4
    a1 = s1 & 0xff;                                             // 0x00631f6c: andi $a1, $s1, 0xff
    v1 = 0x39 << 16;                                            // 0x00631f70: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x00631f74: sll $a0, $a1, 4
    v1 = 0x00397b5c;  // v1 + 0x7b5c                            // 0x00631f78: addiu $v1, $v1, 0x7b5c
    a0 = a0 - a1;                                               // 0x00631f7c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00631f80: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00631f84: addu $v1, $v1, $a0
    s0 = *(int32_t*)(v1);                                       // 0x00631f88: lw $s0, 0($v1)
    if (s0 == 0) goto label_0x6322d4;                           // 0x00631f8c: beqz $s0, 0x6322d4
    a0 = s2;                                                    // 0x00631f90: move $a0, $s2
    func_006399e0();  // 6399e0                                 // 0x00631f94: jal 0x6399e0
    a1 = 5;                                                     // 0x00631f98: addiu $a1, $zero, 5
    a1 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00631f9c: lhu $a1, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x00631fa0: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00631fa4: addiu $v0, $v0, 0x6f90
    a0 = sp + 0xd0;                                             // 0x00631fa8: addiu $a0, $sp, 0xd0
    a2 = s0 + 0x1c0;                                            // 0x00631fac: addiu $a2, $s0, 0x1c0
    v1 = a1 << 4;                                               // 0x00631fb0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00631fb4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00631fb8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00631fbc: addu $v0, $v0, $v1
    func_00191780();  // 191780                                 // 0x00631fc0: jal 0x191780
    a1 = v0 + 0x38;                                             // 0x00631fc4: addiu $a1, $v0, 0x38
    FPU_F3 = *(float*)((s0) + 0x200);  // Load float            // 0x00631fc8: lwc1 $f3, 0x200($s0)
    a0 = sp + 0x40;                                             // 0x00631fcc: addiu $a0, $sp, 0x40
    FPU_F2 = *(float*)((sp) + 0xd0);  // Load float             // 0x00631fd0: lwc1 $f2, 0xd0($sp)
    FPU_F1 = *(float*)((sp) + 0xd4);  // Load float             // 0x00631fd4: lwc1 $f1, 0xd4($sp)
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x00631fd8: lwc1 $f0, 0xd8($sp)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x00631fdc: add.s $f2, $f2, $f3
    *(float*)((sp) + 0xd0) = FPU_F2;  // Store float            // 0x00631fe0: swc1 $f2, 0xd0($sp)
    FPU_F2 = *(float*)((s0) + 0x204);  // Load float            // 0x00631fe4: lwc1 $f2, 0x204($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00631fe8: add.s $f1, $f1, $f2
    *(float*)((sp) + 0xd4) = FPU_F1;  // Store float            // 0x00631fec: swc1 $f1, 0xd4($sp)
    FPU_F1 = *(float*)((s0) + 0x208);  // Load float            // 0x00631ff0: lwc1 $f1, 0x208($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00631ff4: add.s $f0, $f0, $f1
    func_0018fba0();  // 18fba0                                 // 0x00631ff8: jal 0x18fba0
    *(float*)((sp) + 0xd8) = FPU_F0;  // Store float            // 0x00631ffc: swc1 $f0, 0xd8($sp)
    FPU_F12 = *(float*)((gp) + -0x7e9c);  // Load float         // 0x00632000: lwc1 $f12, -0x7e9c($gp)
    func_0018ff50();  // 18ff50                                 // 0x00632004: jal 0x18ff50
    a0 = sp + 0x40;                                             // 0x00632008: addiu $a0, $sp, 0x40
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x0063200c: lwc1 $f12, -0x7fb8($gp)
    func_0018feb0();  // 18feb0                                 // 0x00632010: jal 0x18feb0
    a0 = sp + 0x40;                                             // 0x00632014: addiu $a0, $sp, 0x40
    a0 = sp + 0x40;                                             // 0x00632018: addiu $a0, $sp, 0x40
    func_00191190();  // 191190                                 // 0x0063201c: jal 0x191190
    a1 = s0 + 0x1c0;                                            // 0x00632020: addiu $a1, $s0, 0x1c0
    func_0018fba0();  // 18fba0                                 // 0x00632024: jal 0x18fba0
    a0 = sp + 0x80;                                             // 0x00632028: addiu $a0, $sp, 0x80
    a0 = sp + 0x80;                                             // 0x0063202c: addiu $a0, $sp, 0x80
    func_001912b0();  // 1912b0                                 // 0x00632030: jal 0x1912b0
    a1 = sp + 0x40;                                             // 0x00632034: addiu $a1, $sp, 0x40
    FPU_F2 = *(float*)((sp) + 0xd0);  // Load float             // 0x00632038: lwc1 $f2, 0xd0($sp)
    v1 = 5;                                                     // 0x0063203c: addiu $v1, $zero, 5
    FPU_F1 = *(float*)((sp) + 0xd4);  // Load float             // 0x00632040: lwc1 $f1, 0xd4($sp)
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x00632044: lwc1 $f0, 0xd8($sp)
    *(float*)((sp) + 0xe0) = FPU_F2;  // Store float            // 0x00632048: swc1 $f2, 0xe0($sp)
    *(float*)((sp) + 0xe4) = FPU_F1;  // Store float            // 0x0063204c: swc1 $f1, 0xe4($sp)
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x00632050: swc1 $f0, 0xe8($sp)
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x00632054: lbu $a0, 8($s2)
    if (a0 != v1) goto label_0x632140;                          // 0x00632058: bne $a0, $v1, 0x632140
    /* nop */                                                   // 0x0063205c: nop 
    a1 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00632060: lhu $a1, 0xcb8($s2)
    if (a1 == 0) goto label_0x6322d4;                           // 0x00632064: beqz $a1, 0x6322d4
    a0 = a1 << 4;                                               // 0x00632068: sll $a0, $a1, 4
    v1 = 0x72 << 16;                                            // 0x0063206c: lui $v1, 0x72
    a0 = a0 + a1;                                               // 0x00632070: addu $a0, $a0, $a1
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x00632074: addiu $v1, $v1, 0x6f90
    a0 = a0 << 2;                                               // 0x00632078: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0063207c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00632080: lw $v1, 0($v1)
    v1 = v1 & 0x800;                                            // 0x00632084: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x6322d4;                           // 0x00632088: beqz $v1, 0x6322d4
    /* nop */                                                   // 0x0063208c: nop 
    a0 = s2;                                                    // 0x00632090: move $a0, $s2
    func_001b84b0();  // 1b84b0                                 // 0x00632094: jal 0x1b84b0
    a1 = 0;                                                     // 0x00632098: move $a1, $zero
    a1 = *(uint16_t*)((s2) + 0xcb8);                            // 0x0063209c: lhu $a1, 0xcb8($s2)
    v1 = 0x72 << 16;                                            // 0x006320a0: lui $v1, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x006320a4: addiu $v1, $v1, 0x6f90
    v0 = 2 << 16;                                               // 0x006320a8: lui $v0, 2
    a0 = a1 << 4;                                               // 0x006320ac: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006320b0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006320b4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006320b8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006320bc: lw $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x006320c0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x632130;                           // 0x006320c4: bnez $v0, 0x632130
    a0 = s2;                                                    // 0x006320c8: move $a0, $s2
    a0 = s2;                                                    // 0x006320cc: move $a0, $s2
    func_0068dcc0();  // 68dcc0                                 // 0x006320d0: jal 0x68dcc0
    a1 = s0 + 0x200;                                            // 0x006320d4: addiu $a1, $s0, 0x200
    func_001b7a70();  // 1b7a70                                 // 0x006320d8: jal 0x1b7a70
    a0 = 0xaf;                                                  // 0x006320dc: addiu $a0, $zero, 0xaf
    if (v0 != 0) goto label_0x632118;                           // 0x006320e0: bnez $v0, 0x632118
    /* nop */                                                   // 0x006320e4: nop 
    a3 = *(uint16_t*)((s2) + 0xcb8);                            // 0x006320e8: lhu $a3, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x006320ec: lui $v0, 0x72
    v0 = 0x00726f97;  // v0 + 0x6f97                            // 0x006320f0: addiu $v0, $v0, 0x6f97
    a0 = s2;                                                    // 0x006320f4: move $a0, $s2
    a1 = sp + 0x40;                                             // 0x006320f8: addiu $a1, $sp, 0x40
    v1 = a3 << 4;                                               // 0x006320fc: sll $v1, $a3, 4
    v1 = v1 + a3;                                               // 0x00632100: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x00632104: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00632108: addu $v0, $v0, $v1
    a3 = *(uint8_t*)(v0);                                       // 0x0063210c: lbu $a3, 0($v0)
    func_005af2e0();  // 5af2e0                                 // 0x00632110: jal 0x5af2e0
    a2 = sp + 0xd0;                                             // 0x00632114: addiu $a2, $sp, 0xd0
label_0x632118:
    v0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00632118: lhu $v0, 0xcb8($s2)
    a1 = s0 + 0x1c0;                                            // 0x0063211c: addiu $a1, $s0, 0x1c0
    a0 = s2;                                                    // 0x00632120: move $a0, $s2
    func_005610a0();  // 5610a0                                 // 0x00632124: jal 0x5610a0
    a2 = v0 + -1;                                               // 0x00632128: addiu $a2, $v0, -1
    a0 = s2;                                                    // 0x0063212c: move $a0, $s2
label_0x632130:
    func_0068ff20();  // 68ff20                                 // 0x00632130: jal 0x68ff20
    a1 = 0;                                                     // 0x00632134: move $a1, $zero
    goto label_0x6322d4;                                        // 0x00632138: b 0x6322d4
    /* nop */                                                   // 0x0063213c: nop 
label_0x632140:
    t0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00632140: lhu $t0, 0xcb8($s2)
    a2 = 0x72 << 16;                                            // 0x00632144: lui $a2, 0x72
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x00632148: lbu $v0, 0xbb0($s2)
    v1 = 0x73 << 16;                                            // 0x0063214c: lui $v1, 0x73
    a2 = 0x00726f95;  // a2 + 0x6f95                            // 0x00632150: addiu $a2, $a2, 0x6f95
    v1 = 0x007285c0;  // v1 + -0x7a40                           // 0x00632154: addiu $v1, $v1, -0x7a40
    a0 = sp + 0xc0;                                             // 0x00632158: addiu $a0, $sp, 0xc0
    a1 = sp + 0x80;                                             // 0x0063215c: addiu $a1, $sp, 0x80
    a3 = t0 << 4;                                               // 0x00632160: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x00632164: addu $a3, $a3, $t0
    v0 = v0 << 2;                                               // 0x00632168: sll $v0, $v0, 2
    a3 = a3 << 2;                                               // 0x0063216c: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x00632170: addu $a2, $a2, $a3
    a2 = *(uint8_t*)(a2);                                       // 0x00632174: lbu $a2, 0($a2)
    a2 = a2 << 5;                                               // 0x00632178: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0063217c: addu $v1, $v1, $a2
    v0 = v0 + v1;                                               // 0x00632180: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00632184: lwc1 $f0, 0($v0)
    func_001917f0();  // 1917f0                                 // 0x00632188: jal 0x1917f0
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x0063218c: swc1 $f0, 0xc8($sp)
    FPU_F5 = *(float*)((sp) + 0xe0);  // Load float             // 0x00632190: lwc1 $f5, 0xe0($sp)
    a3 = s1;                                                    // 0x00632194: move $a3, $s1
    FPU_F4 = *(float*)((sp) + 0xc0);  // Load float             // 0x00632198: lwc1 $f4, 0xc0($sp)
    a0 = s2;                                                    // 0x0063219c: move $a0, $s2
    FPU_F3 = *(float*)((sp) + 0xc4);  // Load float             // 0x006321a0: lwc1 $f3, 0xc4($sp)
    a1 = sp + 0x80;                                             // 0x006321a4: addiu $a1, $sp, 0x80
    FPU_F2 = *(float*)((sp) + 0xe4);  // Load float             // 0x006321a8: lwc1 $f2, 0xe4($sp)
    a2 = sp + 0xe0;                                             // 0x006321ac: addiu $a2, $sp, 0xe0
    FPU_F1 = *(float*)((sp) + 0xc8);  // Load float             // 0x006321b0: lwc1 $f1, 0xc8($sp)
    FPU_F0 = *(float*)((sp) + 0xe8);  // Load float             // 0x006321b4: lwc1 $f0, 0xe8($sp)
    FPU_F4 = FPU_F5 + FPU_F4;                                   // 0x006321b8: add.s $f4, $f5, $f4
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x006321bc: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006321c0: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xe0) = FPU_F4;  // Store float            // 0x006321c4: swc1 $f4, 0xe0($sp)
    *(float*)((sp) + 0xe4) = FPU_F2;  // Store float            // 0x006321c8: swc1 $f2, 0xe4($sp)
    func_00551b60();  // 551b60                                 // 0x006321cc: jal 0x551b60
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x006321d0: swc1 $f0, 0xe8($sp)
    a0 = s2;                                                    // 0x006321d4: move $a0, $s2
    func_001b84b0();  // 1b84b0                                 // 0x006321d8: jal 0x1b84b0
    a1 = 0;                                                     // 0x006321dc: move $a1, $zero
    a1 = *(uint16_t*)((s2) + 0xcb8);                            // 0x006321e0: lhu $a1, 0xcb8($s2)
    v1 = 0x72 << 16;                                            // 0x006321e4: lui $v1, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x006321e8: addiu $v1, $v1, 0x6f90
    v0 = 2 << 16;                                               // 0x006321ec: lui $v0, 2
    a0 = a1 << 4;                                               // 0x006321f0: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006321f4: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006321f8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006321fc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00632200: lw $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x00632204: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6322cc;                           // 0x00632208: bnez $v0, 0x6322cc
    a0 = s2;                                                    // 0x0063220c: move $a0, $s2
    v0 = 0x80 << 16;                                            // 0x00632210: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x00632214: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x632228;                           // 0x00632218: bnez $v0, 0x632228
    a0 = s2;                                                    // 0x0063221c: move $a0, $s2
    func_0068dcc0();  // 68dcc0                                 // 0x00632220: jal 0x68dcc0
    a1 = s0 + 0x200;                                            // 0x00632224: addiu $a1, $s0, 0x200
label_0x632228:
    v1 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00632228: lhu $v1, 0xcb8($s2)
    v0 = (v1 < 0xc) ? 1 : 0;                                    // 0x0063222c: slti $v0, $v1, 0xc
    if (v0 != 0) goto label_0x632244;                           // 0x00632230: bnez $v0, 0x632244
    a2 = v1 + -1;                                               // 0x00632234: addiu $a2, $v1, -1
    at = (v1 < 0xf) ? 1 : 0;                                    // 0x00632238: slti $at, $v1, 0xf
    if (at != 0) goto label_0x632250;                           // 0x0063223c: bnez $at, 0x632250
    /* nop */                                                   // 0x00632240: nop 
label_0x632244:
    a1 = s0 + 0x1c0;                                            // 0x00632244: addiu $a1, $s0, 0x1c0
    func_005610a0();  // 5610a0                                 // 0x00632248: jal 0x5610a0
    a0 = s2;                                                    // 0x0063224c: move $a0, $s2
label_0x632250:
    a0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00632250: lhu $a0, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x00632254: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00632258: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x0063225c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00632260: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00632264: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00632268: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063226c: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x00632270: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6322c8;                           // 0x00632274: beqz $v0, 0x6322c8
    /* nop */                                                   // 0x00632278: nop 
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0063227c: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x6322c8;                           // 0x00632280: bnez $v0, 0x6322c8
    a0 = 0xaf;                                                  // 0x00632284: addiu $a0, $zero, 0xaf
    func_001b7a70();  // 1b7a70                                 // 0x00632288: jal 0x1b7a70
    /* nop */                                                   // 0x0063228c: nop 
    if (v0 != 0) goto label_0x6322c8;                           // 0x00632290: bnez $v0, 0x6322c8
    /* nop */                                                   // 0x00632294: nop 
    a3 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00632298: lhu $a3, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x0063229c: lui $v0, 0x72
    v0 = 0x00726f97;  // v0 + 0x6f97                            // 0x006322a0: addiu $v0, $v0, 0x6f97
    a0 = s2;                                                    // 0x006322a4: move $a0, $s2
    a1 = sp + 0x40;                                             // 0x006322a8: addiu $a1, $sp, 0x40
    v1 = a3 << 4;                                               // 0x006322ac: sll $v1, $a3, 4
    v1 = v1 + a3;                                               // 0x006322b0: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x006322b4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006322b8: addu $v0, $v0, $v1
    a3 = *(uint8_t*)(v0);                                       // 0x006322bc: lbu $a3, 0($v0)
    func_005af2e0();  // 5af2e0                                 // 0x006322c0: jal 0x5af2e0
    a2 = sp + 0xd0;                                             // 0x006322c4: addiu $a2, $sp, 0xd0
label_0x6322c8:
    a0 = s2;                                                    // 0x006322c8: move $a0, $s2
label_0x6322cc:
    func_0068ff20();  // 68ff20                                 // 0x006322cc: jal 0x68ff20
    a1 = 0;                                                     // 0x006322d0: move $a1, $zero
label_0x6322d4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006322d4: ld $ra, 0x30($sp)
label_0x6322d8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006322d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006322dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006322e0: lq $s0, 0($sp)
    return;                                                     // 0x006322e4: jr $ra
    sp = sp + 0xf0;                                             // 0x006322e8: addiu $sp, $sp, 0xf0
}