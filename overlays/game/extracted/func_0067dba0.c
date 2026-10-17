void func_0067dba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067dba0: addiu $sp, $sp, -0x20
    a1 = 0x76 << 16;                                            // 0x0067dba4: lui $a1, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067dba8: sd $ra, 0x10($sp)
    a1 = 0x00760675;  // a1 + 0x675                             // 0x0067dbac: addiu $a1, $a1, 0x675
    *(vec128_t*)(sp) = s0;                                      // 0x0067dbb0: sq $s0, 0($sp)
    v1 = 6;                                                     // 0x0067dbb4: addiu $v1, $zero, 6
    a3 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067dbb8: lbu $a3, 0xbb0($a0)
    a2 = a3 << 1;                                               // 0x0067dbbc: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067dbc0: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067dbc4: sll $a2, $a2, 5
    a2 = a1 + a2;                                               // 0x0067dbc8: addu $a2, $a1, $a2
    a1 = *(uint8_t*)(a2);                                       // 0x0067dbcc: lbu $a1, 0($a2)
    a1 = a1 & 0xf7;                                             // 0x0067dbd0: andi $a1, $a1, 0xf7
    *(uint8_t*)(a2) = a1;                                       // 0x0067dbd4: sb $a1, 0($a2)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067dbd8: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067dbdc: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067dbe0: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067dbe4: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67dd00;                          // 0x0067dbe8: beq $a2, $v1, 0x67dd00
    s0 = a0;                                                    // 0x0067dbec: move $s0, $a0
    a1 = 5;                                                     // 0x0067dbf0: addiu $a1, $zero, 5
    if (a2 == a1) goto label_0x67dc64;                          // 0x0067dbf4: beq $a2, $a1, 0x67dc64
    v1 = 1;                                                     // 0x0067dbf8: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x67dc3c;                          // 0x0067dbfc: beq $a2, $v1, 0x67dc3c
    /* nop */                                                   // 0x0067dc00: nop 
    if (a2 == 0) goto label_0x67dc14;                           // 0x0067dc04: beqz $a2, 0x67dc14
    /* nop */                                                   // 0x0067dc08: nop 
    goto label_0x67dd44;                                        // 0x0067dc0c: b 0x67dd44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067dc10: ld $ra, 0x10($sp)
label_0x67dc14:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0067dc14: sb $a1, 0xa($s0)
    a2 = 0;                                                     // 0x0067dc18: move $a2, $zero
    func_00686670();  // 686670                                 // 0x0067dc1c: jal 0x686670
    a1 = 0x12;                                                  // 0x0067dc20: addiu $a1, $zero, 0x12
    func_0055efb0();  // 55efb0                                 // 0x0067dc24: jal 0x55efb0
    a0 = s0;                                                    // 0x0067dc28: move $a0, $s0
    func_00613780();  // 613780                                 // 0x0067dc2c: jal 0x613780
    a0 = s0;                                                    // 0x0067dc30: move $a0, $s0
    goto label_0x67dd40;                                        // 0x0067dc34: b 0x67dd40
    /* nop */                                                   // 0x0067dc38: nop 
label_0x67dc3c:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0067dc3c: sb $a1, 0xa($s0)
    a2 = 0;                                                     // 0x0067dc40: move $a2, $zero
    func_00686670();  // 686670                                 // 0x0067dc44: jal 0x686670
    a1 = 0x13;                                                  // 0x0067dc48: addiu $a1, $zero, 0x13
    func_0055efb0();  // 55efb0                                 // 0x0067dc4c: jal 0x55efb0
    a0 = s0;                                                    // 0x0067dc50: move $a0, $s0
    func_00613780();  // 613780                                 // 0x0067dc54: jal 0x613780
    a0 = s0;                                                    // 0x0067dc58: move $a0, $s0
    goto label_0x67dd40;                                        // 0x0067dc5c: b 0x67dd40
    /* nop */                                                   // 0x0067dc60: nop 
label_0x67dc64:
    FPU_F1 = *(float*)((s0) + 0xb8);  // Load float             // 0x0067dc64: lwc1 $f1, 0xb8($s0)
    FPU_F0 = *(float*)((gp) + -0x7de0);  // Load float          // 0x0067dc68: lwc1 $f0, -0x7de0($gp)
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0067dc6c: sub.s $f1, $f1, $f0
    *(float*)((s0) + 0xb8) = FPU_F1;  // Store float            // 0x0067dc70: swc1 $f1, 0xb8($s0)
    FPU_F0 = *(float*)((gp) + -0x7f64);  // Load float          // 0x0067dc74: lwc1 $f0, -0x7f64($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067dc78: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x67dcec;                         // 0x0067dc7c: bc1f 0x67dcec
    /* nop */                                                   // 0x0067dc80: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067dc84: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0067dc88: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067dc8c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067dc90: sb $zero, 1($s0)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0067dc94: lh $v0, 0x542($s0)
    func_0057d400();  // 57d400                                 // 0x0067dc98: jal 0x57d400
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0067dc9c: sh $v0, 0x540($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x0067dca0: swc1 $f0, 0xbc($s0)
    a0 = 1;                                                     // 0x0067dca4: addiu $a0, $zero, 1
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x0067dca8: swc1 $f0, 0xb8($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0067dcac: jal 0x1ae5c0
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x0067dcb0: swc1 $f0, 0xb4($s0)
    v0 = v0 & 0xffff;                                           // 0x0067dcb4: andi $v0, $v0, 0xffff
    v1 = 0x72 << 16;                                            // 0x0067dcb8: lui $v1, 0x72
    a0 = v0 & 3;                                                // 0x0067dcbc: andi $a0, $v0, 3
    v1 = 0x00725c00;  // v1 + 0x5c00                            // 0x0067dcc0: addiu $v1, $v1, 0x5c00
    a0 = a0 << 4;                                               // 0x0067dcc4: sll $a0, $a0, 4
    v0 = 2;                                                     // 0x0067dcc8: addiu $v0, $zero, 2
    v1 = v1 + a0;                                               // 0x0067dccc: addu $v1, $v1, $a0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0067dcd0: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0067dcd4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0067dcd8: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0067dcdc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0067dce0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067dce4: swc1 $f0, 0x40($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0067dce8: sh $v0, 0xc($s0)
label_0x67dcec:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067dcec: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067dcf0: jal 0x55eb00
    a0 = s0;                                                    // 0x0067dcf4: move $a0, $s0
    goto label_0x67dd40;                                        // 0x0067dcf8: b 0x67dd40
    /* nop */                                                   // 0x0067dcfc: nop 
label_0x67dd00:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0067dd00: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0067dd04: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0067dd08: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067dd0c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067dd10: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x67dd40;                           // 0x0067dd14: bgez $v1, 0x67dd40
    /* nop */                                                   // 0x0067dd18: nop 
    v0 = 1;                                                     // 0x0067dd1c: addiu $v0, $zero, 1
    a1 = 3;                                                     // 0x0067dd20: addiu $a1, $zero, 3
    func_005b1f90();  // 5b1f90                                 // 0x0067dd24: jal 0x5b1f90
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0067dd28: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x0067dd2c: move $a0, $s0
    a1 = 1;                                                     // 0x0067dd30: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x0067dd34: move $a2, $zero
    func_00685980();  // 685980                                 // 0x0067dd38: jal 0x685980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067dd3c: sb $zero, 0xbbb($s0)
label_0x67dd40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067dd40: ld $ra, 0x10($sp)
label_0x67dd44:
    s0 = *(vec128_t*)(sp);                                      // 0x0067dd44: lq $s0, 0($sp)
    return;                                                     // 0x0067dd48: jr $ra
    sp = sp + 0x20;                                             // 0x0067dd4c: addiu $sp, $sp, 0x20
}