void func_0055da90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055da90: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0055da94: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055da98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055da9c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055daa0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055daa4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055daa8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055daac: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0055dab0: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x0055dab4: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0055dab8: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055dabc: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x0055dac0: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0055dac4: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055dac8: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x0055dacc: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055dad0: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55dae0;                           // 0x0055dad4: beqz $v0, 0x55dae0
    /* nop */                                                   // 0x0055dad8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055dadc: sb $zero, 0xa($s0)
label_0x55dae0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055dae0: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0055dae4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55dc6c;                          // 0x0055dae8: beq $a0, $v1, 0x55dc6c
    v1 = 2;                                                     // 0x0055daec: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55db80;                          // 0x0055daf0: beq $a0, $v1, 0x55db80
    /* nop */                                                   // 0x0055daf4: nop 
    v1 = 1;                                                     // 0x0055daf8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55db40;                          // 0x0055dafc: beq $a0, $v1, 0x55db40
    /* nop */                                                   // 0x0055db00: nop 
    if (a0 == 0) goto label_0x55db14;                           // 0x0055db04: beqz $a0, 0x55db14
    /* nop */                                                   // 0x0055db08: nop 
    goto label_0x55dd78;                                        // 0x0055db0c: b 0x55dd78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055db10: ld $ra, 0x10($sp)
label_0x55db14:
    v0 = 0x30;                                                  // 0x0055db14: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055db18: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055db1c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055db20: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055db24: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055db28: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055db2c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055db30: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055db34: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055db38: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055db3c: sw $zero, 0x4ec($s0)
label_0x55db40:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055db40: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055db44: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055db48: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055db4c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055db50: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055db54: lui $v0, 0x41a0
    a1 = 0x71 << 16;                                            // 0x0055db58: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055db5c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055db60: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055db64: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055db68: jal 0x5a4ff0
    a1 = 0x007179b8;  // a1 + 0x79b8                            // 0x0055db6c: addiu $a1, $a1, 0x79b8
    func_0055efb0();  // 55efb0                                 // 0x0055db70: jal 0x55efb0
    a0 = s0;                                                    // 0x0055db74: move $a0, $s0
    goto label_0x55dd74;                                        // 0x0055db78: b 0x55dd74
    /* nop */                                                   // 0x0055db7c: nop 
label_0x55db80:
    v0 = 0x3f80 << 16;                                          // 0x0055db80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055db84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055db88: jal 0x55eb00
    a0 = s0;                                                    // 0x0055db8c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0055db90: dsll32 $v1, $v0, 0x18
    t1 = 1;                                                     // 0x0055db94: addiu $t1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0055db98: dsra32 $v1, $v1, 0x18
    if (v1 != t1) goto label_0x55dd74;                          // 0x0055db9c: bne $v1, $t1, 0x55dd74
    v1 = 0xc100 << 16;                                          // 0x0055dba0: lui $v1, 0xc100
    t0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055dba4: lbu $t0, 0xa($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055dba8: mtc1 $v1, $f0
    at = 0x31 << 16;                                            // 0x0055dbac: lui $at, 0x31
    a3 = 0x3c;                                                  // 0x0055dbb0: addiu $a3, $zero, 0x3c
    a2 = 0x78;                                                  // 0x0055dbb4: addiu $a2, $zero, 0x78
    v1 = 0xc000 << 16;                                          // 0x0055dbb8: lui $v1, 0xc000
    a1 = t1;                                                    // 0x0055dbbc: move $a1, $t1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055dbc0: mtc1 $v1, $f1
    a0 = 2;                                                     // 0x0055dbc4: addiu $a0, $zero, 2
    v1 = t0 + 1;                                                // 0x0055dbc8: addiu $v1, $t0, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055dbcc: sb $v1, 0xa($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0055dbd0: lbu $v1, 0x37ac($at)
    if (v1 == 0) a3 = a2;                                       // 0x0055dbd4: movz $a3, $a2, $v1
    at = 0x31 << 16;                                            // 0x0055dbd8: lui $at, 0x31
    *(uint16_t*)((s0) + 0xc) = a3;                              // 0x0055dbdc: sh $a3, 0xc($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x0055dbe0: sw $zero, 0xcc($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0055dbe4: lbu $v1, 0x37ac($at)
    if (v1 == 0) a1 = a0;                                       // 0x0055dbe8: movz $a1, $a0, $v1
    at = 0x31 << 16;                                            // 0x0055dbec: lui $at, 0x31
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x0055dbf0: mtc1 $a1, $f2
    /* nop */                                                   // 0x0055dbf4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055dbf8: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0055dbfc: div.s $f0, $f0, $f2
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0055dc00: swc1 $f0, 0xd0($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x0055dc04: sw $zero, 0xd4($s0)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x0055dc08: lw $v1, 0x34($s0)
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x0055dc0c: lwc1 $f2, 0xcc($s0)
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0055dc10: lw $v1, 0x828($v1)
    FPU_F0 = *(float*)((v1) + 0x70);  // Load float             // 0x0055dc14: lwc1 $f0, 0x70($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0055dc18: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x0055dc1c: swc1 $f0, 0x70($v1)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x0055dc20: lwc1 $f2, 0xd0($s0)
    FPU_F0 = *(float*)((v1) + 0x74);  // Load float             // 0x0055dc24: lwc1 $f0, 0x74($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0055dc28: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x0055dc2c: swc1 $f0, 0x74($v1)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x0055dc30: lwc1 $f2, 0xd4($s0)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x0055dc34: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0055dc38: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0055dc3c: swc1 $f0, 0x78($v1)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0055dc40: lbu $v1, 0x37ac($at)
    FPU_F0 = *(float*)((s0) + 0xd0);  // Load float             // 0x0055dc44: lwc1 $f0, 0xd0($s0)
    if (v1 == 0) t1 = a0;                                       // 0x0055dc48: movz $t1, $a0, $v1
    FPU_F2 = t1;  // move to FPU (bit copy)                     // 0x0055dc4c: mtc1 $t1, $f2
    /* nop */                                                   // 0x0055dc50: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055dc54: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0055dc58: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x0055dc5c: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055dc60: add.s $f0, $f0, $f1
    goto label_0x55dd74;                                        // 0x0055dc64: b 0x55dd74
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0055dc68: swc1 $f0, 0xd0($s0)
label_0x55dc6c:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0055dc6c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0055dc70: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0055dc74: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0055dc78: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055dc7c: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x55dd00;                           // 0x0055dc80: beqz $v1, 0x55dd00
    /* nop */                                                   // 0x0055dc84: nop 
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x0055dc88: lw $a2, 0x34($s0)
    v1 = 0xc000 << 16;                                          // 0x0055dc8c: lui $v1, 0xc000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055dc90: mtc1 $v1, $f1
    at = 0x31 << 16;                                            // 0x0055dc94: lui $at, 0x31
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x0055dc98: lwc1 $f2, 0xcc($s0)
    a1 = 1;                                                     // 0x0055dc9c: addiu $a1, $zero, 1
    a0 = 2;                                                     // 0x0055dca0: addiu $a0, $zero, 2
    v1 = *(int32_t*)((a2) + 0x828);                             // 0x0055dca4: lw $v1, 0x828($a2)
    FPU_F0 = *(float*)((v1) + 0x70);  // Load float             // 0x0055dca8: lwc1 $f0, 0x70($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0055dcac: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x0055dcb0: swc1 $f0, 0x70($v1)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x0055dcb4: lwc1 $f2, 0xd0($s0)
    FPU_F0 = *(float*)((v1) + 0x74);  // Load float             // 0x0055dcb8: lwc1 $f0, 0x74($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0055dcbc: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x0055dcc0: swc1 $f0, 0x74($v1)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x0055dcc4: lwc1 $f2, 0xd4($s0)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x0055dcc8: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0055dccc: add.s $f0, $f0, $f2
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0055dcd0: swc1 $f0, 0x78($v1)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0055dcd4: lbu $v1, 0x37ac($at)
    FPU_F0 = *(float*)((s0) + 0xd0);  // Load float             // 0x0055dcd8: lwc1 $f0, 0xd0($s0)
    if (v1 == 0) a1 = a0;                                       // 0x0055dcdc: movz $a1, $a0, $v1
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x0055dce0: mtc1 $a1, $f2
    /* nop */                                                   // 0x0055dce4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055dce8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0055dcec: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x0055dcf0: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055dcf4: add.s $f0, $f0, $f1
    goto label_0x55dd74;                                        // 0x0055dcf8: b 0x55dd74
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0055dcfc: swc1 $f0, 0xd0($s0)
label_0x55dd00:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055dd00: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x0055dd04: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055dd08: sw $zero, 0x4e8($s0)
    func_00590380();  // 590380                                 // 0x0055dd0c: jal 0x590380
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055dd10: sw $zero, 0x4ec($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0055dd14: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x0055dd18: move $a0, $s0
    a1 = 0;                                                     // 0x0055dd1c: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x0055dd20: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0055dd24: sw $v0, 0xbb8($s0)
    func_005ca1f0();  // 5ca1f0                                 // 0x0055dd28: jal 0x5ca1f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0055dd2c: sh $zero, 0x540($s0)
    v0 = 0xa0;                                                  // 0x0055dd30: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0055dd34: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055dd38: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0055dd3c: move $a0, $s0
    v0 = 5;                                                     // 0x0055dd40: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055dd44: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055dd48: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055dd4c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055dd50: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055dd54: sb $zero, 0xb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0055dd58: lw $v1, 0xbb8($s0)
    v0 = 0x40 << 16;                                            // 0x0055dd5c: lui $v0, 0x40
    a0 = s0;                                                    // 0x0055dd60: move $a0, $s0
    a1 = 1;                                                     // 0x0055dd64: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x0055dd68: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x0055dd6c: jal 0x65d140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0055dd70: sw $v0, 0xbb8($s0)
label_0x55dd74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055dd74: ld $ra, 0x10($sp)
label_0x55dd78:
    s0 = *(vec128_t*)(sp);                                      // 0x0055dd78: lq $s0, 0($sp)
    return;                                                     // 0x0055dd7c: jr $ra
    sp = sp + 0x20;                                             // 0x0055dd80: addiu $sp, $sp, 0x20
}