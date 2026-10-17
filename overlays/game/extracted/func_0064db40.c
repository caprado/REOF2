void func_0064db40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0064db40: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0064db44: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0064db48: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0064db4c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0064db50: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064db54: sq $s1, 0x10($sp)
    func_0063b190();  // 63b190                                 // 0x0064db58: jal 0x63b190
    *(vec128_t*)(sp) = s0;                                      // 0x0064db5c: sq $s0, 0($sp)
    v1 = v0 & 0xff;                                             // 0x0064db60: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x0064db64: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x64db8c;                          // 0x0064db68: beq $v1, $v0, 0x64db8c
    /* nop */                                                   // 0x0064db6c: nop 
    v0 = 1;                                                     // 0x0064db70: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x64db84;                          // 0x0064db74: beq $v1, $v0, 0x64db84
    /* nop */                                                   // 0x0064db78: nop 
    goto label_0x64dbf0;                                        // 0x0064db7c: b 0x64dbf0
    a1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x0064db80: lbu $a1, 0xc8c($s3)
label_0x64db84:
    goto label_0x64dbec;                                        // 0x0064db84: b 0x64dbec
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x0064db88: sb $zero, 0xa($s3)
label_0x64db8c:
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x0064db8c: sb $zero, 0x54b($s3)
    v1 = -2;                                                    // 0x0064db90: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x0064db94: lh $a1, 0x544($s3)
    v0 = 1;                                                     // 0x0064db98: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x0064db9c: move $a0, $s3
    v1 = a1 & v1;                                               // 0x0064dba0: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x0064dba4: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x0064dba8: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x0064dbac: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0064dbb0: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0064dbb4: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0064dbb8: sb $zero, 0xb($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064dbbc: mtc1 $zero, $f12
    a0 = s3;                                                    // 0x0064dbc0: move $a0, $s3
    a1 = 0x2050;                                                // 0x0064dbc4: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0064dbc8: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0064dbcc: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0064dbd0: jal 0x55efb0
    a0 = s3;                                                    // 0x0064dbd4: move $a0, $s3
    a0 = s3;                                                    // 0x0064dbd8: move $a0, $s3
    func_0065d140();  // 65d140                                 // 0x0064dbdc: jal 0x65d140
    a1 = 1;                                                     // 0x0064dbe0: addiu $a1, $zero, 1
    goto label_0x64e074;                                        // 0x0064dbe4: b 0x64e074
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0064dbe8: ld $ra, 0x40($sp)
label_0x64dbec:
    a1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x0064dbec: lbu $a1, 0xc8c($s3)
label_0x64dbf0:
    if (a1 == 0) goto label_0x64dc44;                           // 0x0064dbf0: beqz $a1, 0x64dc44
    a0 = s3;                                                    // 0x0064dbf4: move $a0, $s3
    a0 = a1 & 0xff;                                             // 0x0064dbf8: andi $a0, $a1, 0xff
    v0 = 0x39 << 16;                                            // 0x0064dbfc: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x0064dc00: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0064dc04: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x0064dc08: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0064dc0c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064dc10: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0064dc14: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x64dc40;                           // 0x0064dc18: bnez $v0, 0x64dc40
    a0 = s3;                                                    // 0x0064dc1c: move $a0, $s3
    func_005c5ec0();  // 5c5ec0                                 // 0x0064dc20: jal 0x5c5ec0
    /* nop */                                                   // 0x0064dc24: nop 
    v1 = v0 & 0xff;                                             // 0x0064dc28: andi $v1, $v0, 0xff
    v0 = -1;                                                    // 0x0064dc2c: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x64dc40;                          // 0x0064dc30: beq $v1, $v0, 0x64dc40
    *(uint8_t*)((s3) + 0xc8c) = 0;                              // 0x0064dc34: sb $zero, 0xc8c($s3)
    v0 = v1 + s3;                                               // 0x0064dc38: addu $v0, $v1, $s3
    *(uint8_t*)((v0) + 0xc94) = 0;                              // 0x0064dc3c: sb $zero, 0xc94($v0)
label_0x64dc40:
    a0 = s3;                                                    // 0x0064dc40: move $a0, $s3
label_0x64dc44:
    func_005c5b30();  // 5c5b30                                 // 0x0064dc44: jal 0x5c5b30
    /* nop */                                                   // 0x0064dc48: nop 
    *(uint16_t*)((s3) + 0xcb8) = v0;                            // 0x0064dc4c: sh $v0, 0xcb8($s3)
    v1 = 0x72 << 16;                                            // 0x0064dc50: lui $v1, 0x72
    a2 = *(uint16_t*)((s3) + 0xcb8);                            // 0x0064dc54: lhu $a2, 0xcb8($s3)
    a0 = 0x72 << 16;                                            // 0x0064dc58: lui $a0, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x0064dc5c: addiu $v1, $v1, 0x6f90
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x0064dc60: addiu $a0, $a0, 0x6f95
    a1 = a2 << 4;                                               // 0x0064dc64: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064dc68: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064dc6c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0064dc70: addu $v1, $v1, $a1
    a0 = a0 + a1;                                               // 0x0064dc74: addu $a0, $a0, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0064dc78: lw $v1, 0($v1)
    s1 = *(uint8_t*)(a0);                                       // 0x0064dc7c: lbu $s1, 0($a0)
    s0 = v1 & 2;                                                // 0x0064dc80: andi $s0, $v1, 2
    if (s0 == 0) goto label_0x64dcc0;                           // 0x0064dc84: beqz $s0, 0x64dcc0
    s2 = *(uint8_t*)((s3) + 0xbe5);                             // 0x0064dc88: lbu $s2, 0xbe5($s3)
    v1 = *(int16_t*)((s3) + 0xbe0);                             // 0x0064dc8c: lh $v1, 0xbe0($s3)
    if (v1 != 0) goto label_0x64dca4;                           // 0x0064dc90: bnez $v1, 0x64dca4
    /* nop */                                                   // 0x0064dc94: nop 
    v1 = 1;                                                     // 0x0064dc98: addiu $v1, $zero, 1
    goto label_0x64dd0c;                                        // 0x0064dc9c: b 0x64dd0c
    *(uint8_t*)((s3) + 0xbe5) = v1;                             // 0x0064dca0: sb $v1, 0xbe5($s3)
label_0x64dca4:
    if (v1 <= 0) goto label_0x64dcb4;                           // 0x0064dca4: blez $v1, 0x64dcb4
    /* nop */                                                   // 0x0064dca8: nop 
    goto label_0x64dd0c;                                        // 0x0064dcac: b 0x64dd0c
    *(uint8_t*)((s3) + 0xbe5) = 0;                              // 0x0064dcb0: sb $zero, 0xbe5($s3)
label_0x64dcb4:
    v1 = 2;                                                     // 0x0064dcb4: addiu $v1, $zero, 2
    goto label_0x64dd0c;                                        // 0x0064dcb8: b 0x64dd0c
    *(uint8_t*)((s3) + 0xbe5) = v1;                             // 0x0064dcbc: sb $v1, 0xbe5($s3)
label_0x64dcc0:
    v0 = *(int16_t*)((s3) + 0xbe0);                             // 0x0064dcc0: lh $v0, 0xbe0($s3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0064dcc4: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0064dcc8: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0064dccc: cvt.s.w $f12, $f0
    v1 = 0x1555;                                                // 0x0064dcd0: addiu $v1, $zero, 0x1555
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0064dcd4: mtc1 $v1, $f1
    /* nop */                                                   // 0x0064dcd8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0064dcdc: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0064dce0: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x64dcf4;                         // 0x0064dce4: bc1f 0x64dcf4
    v1 = 1;                                                     // 0x0064dce8: addiu $v1, $zero, 1
    goto label_0x64dd0c;                                        // 0x0064dcec: b 0x64dd0c
    *(uint8_t*)((s3) + 0xbe5) = v1;                             // 0x0064dcf0: sb $v1, 0xbe5($s3)
label_0x64dcf4:
    v1 = *(int16_t*)((s3) + 0xbe0);                             // 0x0064dcf4: lh $v1, 0xbe0($s3)
    if (v1 <= 0) goto label_0x64dd08;                           // 0x0064dcf8: blez $v1, 0x64dd08
    v1 = 2;                                                     // 0x0064dcfc: addiu $v1, $zero, 2
    goto label_0x64dd0c;                                        // 0x0064dd00: b 0x64dd0c
    *(uint8_t*)((s3) + 0xbe5) = 0;                              // 0x0064dd04: sb $zero, 0xbe5($s3)
label_0x64dd08:
    *(uint8_t*)((s3) + 0xbe5) = v1;                             // 0x0064dd08: sb $v1, 0xbe5($s3)
label_0x64dd0c:
    v1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0064dd0c: lbu $v1, 0xbb0($s3)
    a0 = 1;                                                     // 0x0064dd10: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x64dd38;                          // 0x0064dd14: beq $v1, $a0, 0x64dd38
    /* nop */                                                   // 0x0064dd18: nop 
    v1 = *(uint8_t*)((s3) + 0xbe5);                             // 0x0064dd1c: lbu $v1, 0xbe5($s3)
    if (v1 == a0) goto label_0x64dd38;                          // 0x0064dd20: beq $v1, $a0, 0x64dd38
    /* nop */                                                   // 0x0064dd24: nop 
    a0 = *(int32_t*)((s3) + 0xbbc);                             // 0x0064dd28: lw $a0, 0xbbc($s3)
    v1 = -0x801;                                                // 0x0064dd2c: addiu $v1, $zero, -0x801
    v1 = a0 & v1;                                               // 0x0064dd30: and $v1, $a0, $v1
    *(uint32_t*)((s3) + 0xbbc) = v1;                            // 0x0064dd34: sw $v1, 0xbbc($s3)
label_0x64dd38:
    a1 = *(uint8_t*)((s3) + 0xa);                               // 0x0064dd38: lbu $a1, 0xa($s3)
    a0 = 0x12;                                                  // 0x0064dd3c: addiu $a0, $zero, 0x12
    if (a1 == a0) goto label_0x64e060;                          // 0x0064dd40: beq $a1, $a0, 0x64e060
    v1 = 0x11;                                                  // 0x0064dd44: addiu $v1, $zero, 0x11
    if (a1 == v1) goto label_0x64e004;                          // 0x0064dd48: beq $a1, $v1, 0x64e004
    /* nop */                                                   // 0x0064dd4c: nop 
    v1 = 0x10;                                                  // 0x0064dd50: addiu $v1, $zero, 0x10
    if (a1 == v1) goto label_0x64dfd8;                          // 0x0064dd54: beq $a1, $v1, 0x64dfd8
    v1 = 0xf;                                                   // 0x0064dd58: addiu $v1, $zero, 0xf
    if (a1 == v1) goto label_0x64df78;                          // 0x0064dd5c: beq $a1, $v1, 0x64df78
    /* nop */                                                   // 0x0064dd60: nop 
    v1 = 0xe;                                                   // 0x0064dd64: addiu $v1, $zero, 0xe
    if (a1 == v1) goto label_0x64deb8;                          // 0x0064dd68: beq $a1, $v1, 0x64deb8
    v1 = 0xd;                                                   // 0x0064dd6c: addiu $v1, $zero, 0xd
    if (a1 == v1) goto label_0x64de6c;                          // 0x0064dd70: beq $a1, $v1, 0x64de6c
    /* nop */                                                   // 0x0064dd74: nop 
    v1 = 0xc;                                                   // 0x0064dd78: addiu $v1, $zero, 0xc
    if (a1 == v1) goto label_0x64ddf8;                          // 0x0064dd7c: beq $a1, $v1, 0x64ddf8
    a0 = s3;                                                    // 0x0064dd80: move $a0, $s3
    v1 = 0xa;                                                   // 0x0064dd84: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x64ddd4;                          // 0x0064dd88: beq $a1, $v1, 0x64ddd4
    /* nop */                                                   // 0x0064dd8c: nop 
    if (a1 == 0) goto label_0x64dda0;                           // 0x0064dd90: beqz $a1, 0x64dda0
    /* nop */                                                   // 0x0064dd94: nop 
    goto label_0x64e070;                                        // 0x0064dd98: b 0x64e070
    /* nop */                                                   // 0x0064dd9c: nop 
label_0x64dda0:
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0064dda0: sb $v1, 0xa($s3)
    v0 = 0x80;                                                  // 0x0064dda4: addiu $v0, $zero, 0x80
    *(uint8_t*)((s3) + 0x54b) = v0;                             // 0x0064dda8: sb $v0, 0x54b($s3)
    a0 = s3;                                                    // 0x0064ddac: move $a0, $s3
    v0 = 1;                                                     // 0x0064ddb0: addiu $v0, $zero, 1
    func_0063b140();  // 63b140                                 // 0x0064ddb4: jal 0x63b140
    *(uint8_t*)((s3) + 0xd14) = v0;                             // 0x0064ddb8: sb $v0, 0xd14($s3)
    v1 = 0x3f80 << 16;                                          // 0x0064ddbc: lui $v1, 0x3f80
    v0 = -0x801;                                                // 0x0064ddc0: addiu $v0, $zero, -0x801
    *(uint32_t*)((s3) + 0xbc0) = v1;                            // 0x0064ddc4: sw $v1, 0xbc0($s3)
    v1 = *(int32_t*)((s3) + 0xbbc);                             // 0x0064ddc8: lw $v1, 0xbbc($s3)
    v0 = v1 & v0;                                               // 0x0064ddcc: and $v0, $v1, $v0
    *(uint32_t*)((s3) + 0xbbc) = v0;                            // 0x0064ddd0: sw $v0, 0xbbc($s3)
label_0x64ddd4:
    v0 = 0xc;                                                   // 0x0064ddd4: addiu $v0, $zero, 0xc
    at = 0x31 << 16;                                            // 0x0064ddd8: lui $at, 0x31
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0064dddc: sb $v0, 0xa($s3)
    v1 = 5;                                                     // 0x0064dde0: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0064dde4: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0064dde8: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x0064ddec: movz $v1, $v0, $a0
    *(uint16_t*)((s3) + 0xfc8) = v1;                            // 0x0064ddf0: sh $v1, 0xfc8($s3)
    a0 = s3;                                                    // 0x0064ddf4: move $a0, $s3
label_0x64ddf8:
    func_0055eff0();  // 55eff0                                 // 0x0064ddf8: jal 0x55eff0
    /* nop */                                                   // 0x0064ddfc: nop 
    if (s0 == 0) goto label_0x64de1c;                           // 0x0064de00: beqz $s0, 0x64de1c
    v1 = s1 & 0xffff;                                           // 0x0064de04: andi $v1, $s1, 0xffff
    a0 = s3;                                                    // 0x0064de08: move $a0, $s3
    func_005a7050();  // 5a7050                                 // 0x0064de0c: jal 0x5a7050
    a1 = 0;                                                     // 0x0064de10: move $a1, $zero
    goto label_0x64de54;                                        // 0x0064de14: b 0x64de54
    a0 = s3;                                                    // 0x0064de18: move $a0, $s3
label_0x64de1c:
    v0 = 0x73 << 16;                                            // 0x0064de1c: lui $v0, 0x73
    a0 = v1 << 5;                                               // 0x0064de20: sll $a0, $v1, 5
    v0 = 0x00732852;  // v0 + 0x2852                            // 0x0064de24: addiu $v0, $v0, 0x2852
    v1 = *(uint8_t*)((s3) + 0xbe5);                             // 0x0064de28: lbu $v1, 0xbe5($s3)
    a1 = v0 + a0;                                               // 0x0064de2c: addu $a1, $v0, $a0
    v0 = 0x4120 << 16;                                          // 0x0064de30: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064de34: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064de38: mtc1 $zero, $f12
    v0 = v1 << 1;                                               // 0x0064de3c: sll $v0, $v1, 1
    v0 = v0 + a1;                                               // 0x0064de40: addu $v0, $v0, $a1
    a1 = *(int16_t*)(v0);                                       // 0x0064de44: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064de48: jal 0x5a4bf0
    a0 = s3;                                                    // 0x0064de4c: move $a0, $s3
    a0 = s3;                                                    // 0x0064de50: move $a0, $s3
label_0x64de54:
    func_0055efb0();  // 55efb0                                 // 0x0064de54: jal 0x55efb0
    /* nop */                                                   // 0x0064de58: nop 
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x0064de5c: lbu $v1, 0xa($s3)
    v1 = v1 + 1;                                                // 0x0064de60: addiu $v1, $v1, 1
    goto label_0x64e070;                                        // 0x0064de64: b 0x64e070
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0064de68: sb $v1, 0xa($s3)
label_0x64de6c:
    a0 = *(uint8_t*)((s3) + 0xbe5);                             // 0x0064de6c: lbu $a0, 0xbe5($s3)
    v1 = s2 & 0xff;                                             // 0x0064de70: andi $v1, $s2, 0xff
    if (a0 == v1) goto label_0x64de84;                          // 0x0064de74: beq $a0, $v1, 0x64de84
    v1 = 0xc;                                                   // 0x0064de78: addiu $v1, $zero, 0xc
    goto label_0x64e070;                                        // 0x0064de7c: b 0x64e070
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0064de80: sb $v1, 0xa($s3)
label_0x64de84:
    if (s0 == 0) goto label_0x64dea4;                           // 0x0064de84: beqz $s0, 0x64dea4
    v0 = 0x3f80 << 16;                                          // 0x0064de88: lui $v0, 0x3f80
    v0 = 0x3f80 << 16;                                          // 0x0064de8c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064de90: mtc1 $v0, $f12
    func_005a7530();  // 5a7530                                 // 0x0064de94: jal 0x5a7530
    a0 = s3;                                                    // 0x0064de98: move $a0, $s3
    goto label_0x64e070;                                        // 0x0064de9c: b 0x64e070
    /* nop */                                                   // 0x0064dea0: nop 
label_0x64dea4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064dea4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064dea8: jal 0x55eb00
    a0 = s3;                                                    // 0x0064deac: move $a0, $s3
    goto label_0x64e070;                                        // 0x0064deb0: b 0x64e070
    /* nop */                                                   // 0x0064deb4: nop 
label_0x64deb8:
    v0 = a1 + 1;                                                // 0x0064deb8: addiu $v0, $a1, 1
    a0 = s3;                                                    // 0x0064debc: move $a0, $s3
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0064dec0: sb $v0, 0xa($s3)
    func_0055eff0();  // 55eff0                                 // 0x0064dec4: jal 0x55eff0
    *(uint16_t*)((s3) + 0xbe0) = 0;                             // 0x0064dec8: sh $zero, 0xbe0($s3)
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0064decc: lbu $a0, 0xbb0($s3)
    v1 = 5;                                                     // 0x0064ded0: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x64df4c;                          // 0x0064ded4: beq $a0, $v1, 0x64df4c
    v1 = 1;                                                     // 0x0064ded8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64df20;                          // 0x0064dedc: beq $a0, $v1, 0x64df20
    /* nop */                                                   // 0x0064dee0: nop 
    if (a0 == 0) goto label_0x64def4;                           // 0x0064dee4: beqz $a0, 0x64def4
    /* nop */                                                   // 0x0064dee8: nop 
    goto label_0x64e070;                                        // 0x0064deec: b 0x64e070
    /* nop */                                                   // 0x0064def0: nop 
label_0x64def4:
    v0 = 0x4120 << 16;                                          // 0x0064def4: lui $v0, 0x4120
    v1 = 0xf;                                                   // 0x0064def8: addiu $v1, $zero, 0xf
    a1 = 0x72 << 16;                                            // 0x0064defc: lui $a1, 0x72
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0064df00: sb $v1, 0xa($s3)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064df04: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0064df08: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064df0c: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0064df10: jal 0x5a4ff0
    a1 = 0x0071df60;  // a1 + -0x20a0                           // 0x0064df14: addiu $a1, $a1, -0x20a0
    goto label_0x64e070;                                        // 0x0064df18: b 0x64e070
    /* nop */                                                   // 0x0064df1c: nop 
label_0x64df20:
    v0 = 0x41a0 << 16;                                          // 0x0064df20: lui $v0, 0x41a0
    v1 = 0x10;                                                  // 0x0064df24: addiu $v1, $zero, 0x10
    a1 = 0x72 << 16;                                            // 0x0064df28: lui $a1, 0x72
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0064df2c: sb $v1, 0xa($s3)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064df30: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0064df34: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064df38: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0064df3c: jal 0x5a4ff0
    a1 = 0x0071dfb0;  // a1 + -0x2050                           // 0x0064df40: addiu $a1, $a1, -0x2050
    goto label_0x64e070;                                        // 0x0064df44: b 0x64e070
    /* nop */                                                   // 0x0064df48: nop 
label_0x64df4c:
    v0 = 0x4120 << 16;                                          // 0x0064df4c: lui $v0, 0x4120
    v1 = 0xf;                                                   // 0x0064df50: addiu $v1, $zero, 0xf
    a1 = 0x72 << 16;                                            // 0x0064df54: lui $a1, 0x72
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0064df58: sb $v1, 0xa($s3)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064df5c: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0064df60: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064df64: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0064df68: jal 0x5a4ff0
    a1 = 0x0071e068;  // a1 + -0x1f98                           // 0x0064df6c: addiu $a1, $a1, -0x1f98
    goto label_0x64e070;                                        // 0x0064df70: b 0x64e070
    /* nop */                                                   // 0x0064df74: nop 
label_0x64df78:
    v0 = *(int16_t*)((s3) + 0xbe0);                             // 0x0064df78: lh $v0, 0xbe0($s3)
    if (v0 == 0) goto label_0x64df90;                           // 0x0064df7c: beqz $v0, 0x64df90
    v0 = 0x3f80 << 16;                                          // 0x0064df80: lui $v0, 0x3f80
    v0 = 0xc;                                                   // 0x0064df84: addiu $v0, $zero, 0xc
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0064df88: sb $v0, 0xa($s3)
    v0 = 0x3f80 << 16;                                          // 0x0064df8c: lui $v0, 0x3f80
label_0x64df90:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064df90: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064df94: jal 0x55eb00
    a0 = s3;                                                    // 0x0064df98: move $a0, $s3
    a0 = (int64_t)v0 << 0x38;                                   // 0x0064df9c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0064dfa0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0064dfa4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x64e070;                          // 0x0064dfa8: bne $a0, $v1, 0x64e070
    /* nop */                                                   // 0x0064dfac: nop 
    v0 = 0xc;                                                   // 0x0064dfb0: addiu $v0, $zero, 0xc
    a0 = s3;                                                    // 0x0064dfb4: move $a0, $s3
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0064dfb8: sb $v0, 0xa($s3)
    a1 = 0x18;                                                  // 0x0064dfbc: addiu $a1, $zero, 0x18
    v0 = *(int32_t*)((s3) + 0xbbc);                             // 0x0064dfc0: lw $v0, 0xbbc($s3)
    v0 = v0 | 0x800;                                            // 0x0064dfc4: ori $v0, $v0, 0x800
    func_001b84b0();  // 1b84b0                                 // 0x0064dfc8: jal 0x1b84b0
    *(uint32_t*)((s3) + 0xbbc) = v0;                            // 0x0064dfcc: sw $v0, 0xbbc($s3)
    goto label_0x64e070;                                        // 0x0064dfd0: b 0x64e070
    /* nop */                                                   // 0x0064dfd4: nop 
label_0x64dfd8:
    v0 = 0x3f80 << 16;                                          // 0x0064dfd8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064dfdc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064dfe0: jal 0x55eb00
    a0 = s3;                                                    // 0x0064dfe4: move $a0, $s3
    a0 = (int64_t)v0 << 0x38;                                   // 0x0064dfe8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0064dfec: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0064dff0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x64e070;                          // 0x0064dff4: bne $a0, $v1, 0x64e070
    v1 = 0x11;                                                  // 0x0064dff8: addiu $v1, $zero, 0x11
    goto label_0x64e070;                                        // 0x0064dffc: b 0x64e070
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0064e000: sb $v1, 0xa($s3)
label_0x64e004:
    *(uint8_t*)((s3) + 0xa) = a0;                               // 0x0064e004: sb $a0, 0xa($s3)
    v0 = *(int32_t*)((s3) + 0xbbc);                             // 0x0064e008: lw $v0, 0xbbc($s3)
    a0 = s3;                                                    // 0x0064e00c: move $a0, $s3
    v0 = v0 | 0x800;                                            // 0x0064e010: ori $v0, $v0, 0x800
    func_0055eff0();  // 55eff0                                 // 0x0064e014: jal 0x55eff0
    *(uint32_t*)((s3) + 0xbbc) = v0;                            // 0x0064e018: sw $v0, 0xbbc($s3)
    v1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0064e01c: lbu $v1, 0xbb0($s3)
    v0 = 1;                                                     // 0x0064e020: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x64e034;                          // 0x0064e024: beq $v1, $v0, 0x64e034
    v0 = 0x4120 << 16;                                          // 0x0064e028: lui $v0, 0x4120
    goto label_0x64e050;                                        // 0x0064e02c: b 0x64e050
    a0 = s3;                                                    // 0x0064e030: move $a0, $s3
label_0x64e034:
    a1 = 0x72 << 16;                                            // 0x0064e034: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064e038: mtc1 $zero, $f12
    a0 = s3;                                                    // 0x0064e03c: move $a0, $s3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e040: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0064e044: jal 0x5a4ff0
    a1 = 0x0071dfa8;  // a1 + -0x2058                           // 0x0064e048: addiu $a1, $a1, -0x2058
    a0 = s3;                                                    // 0x0064e04c: move $a0, $s3
label_0x64e050:
    func_0055efb0();  // 55efb0                                 // 0x0064e050: jal 0x55efb0
    /* nop */                                                   // 0x0064e054: nop 
    goto label_0x64e070;                                        // 0x0064e058: b 0x64e070
    /* nop */                                                   // 0x0064e05c: nop 
label_0x64e060:
    v0 = 0x3f80 << 16;                                          // 0x0064e060: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064e064: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064e068: jal 0x55eb00
    a0 = s3;                                                    // 0x0064e06c: move $a0, $s3
label_0x64e070:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0064e070: ld $ra, 0x40($sp)
label_0x64e074:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0064e074: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0064e078: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064e07c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064e080: lq $s0, 0($sp)
    return;                                                     // 0x0064e084: jr $ra
    sp = sp + 0x50;                                             // 0x0064e088: addiu $sp, $sp, 0x50
}