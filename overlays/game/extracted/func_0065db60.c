void func_0065db60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0065db60: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0065db64: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065db68: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065db6c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0065db70: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0065db74: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0065db78: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x0065db7c: jal 0x1afb50
    s0 = 4;                                                     // 0x0065db80: addiu $s0, $zero, 4
    if (v0 == 0) goto label_0x65de04;                           // 0x0065db84: beqz $v0, 0x65de04
    /* nop */                                                   // 0x0065db88: nop 
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0065db8c: lbu $v1, 2($s2)
    if (v1 == 0) goto label_0x65dba0;                           // 0x0065db90: beqz $v1, 0x65dba0
    /* nop */                                                   // 0x0065db94: nop 
    goto label_0x65dbbc;                                        // 0x0065db98: b 0x65dbbc
    /* nop */                                                   // 0x0065db9c: nop 
label_0x65dba0:
    at = 0x49 << 16;                                            // 0x0065dba0: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0065dba4: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065dba8: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x65dbc8;                          // 0x0065dbac: beq $a0, $v1, 0x65dbc8
    a0 = s1 & 0xff;                                             // 0x0065dbb0: andi $a0, $s1, 0xff
    goto label_0x65de08;                                        // 0x0065dbb4: b 0x65de08
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065dbb8: ld $ra, 0x30($sp)
label_0x65dbbc:
    goto label_0x65de04;                                        // 0x0065dbbc: b 0x65de04
    /* nop */                                                   // 0x0065dbc0: nop 
    a0 = s1 & 0xff;                                             // 0x0065dbc4: andi $a0, $s1, 0xff
label_0x65dbc8:
    v1 = 9;                                                     // 0x0065dbc8: addiu $v1, $zero, 9
    *(uint8_t*)((sp) + 0x43) = 0;                               // 0x0065dbcc: sb $zero, 0x43($sp)
    if (a0 == v1) goto label_0x65dd84;                          // 0x0065dbd0: beq $a0, $v1, 0x65dd84
    *(uint8_t*)((sp) + 0x42) = 0;                               // 0x0065dbd4: sb $zero, 0x42($sp)
    v1 = 7;                                                     // 0x0065dbd8: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x65dd44;                          // 0x0065dbdc: beq $a0, $v1, 0x65dd44
    /* nop */                                                   // 0x0065dbe0: nop 
    v1 = 1;                                                     // 0x0065dbe4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x65dc00;                          // 0x0065dbe8: beq $a0, $v1, 0x65dc00
    /* nop */                                                   // 0x0065dbec: nop 
    if (a0 == 0) goto label_0x65de04;                           // 0x0065dbf0: beqz $a0, 0x65de04
    /* nop */                                                   // 0x0065dbf4: nop 
    goto label_0x65ddf0;                                        // 0x0065dbf8: b 0x65ddf0
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0065dbfc: lbu $v0, 3($s2)
label_0x65dc00:
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0065dc00: lw $v1, 0xbb8($s2)
    v0 = 0xfff9 << 16;                                          // 0x0065dc04: lui $v0, 0xfff9
    v0 = 0xfff9ffff;  // v0 | 0xffff                            // 0x0065dc08: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065dc0c: and $v0, $v1, $v0
    func_001afb40();  // 1afb40                                 // 0x0065dc10: jal 0x1afb40
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0065dc14: sw $v0, 0xbb8($s2)
    v1 = 1;                                                     // 0x0065dc18: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65dc50;                          // 0x0065dc1c: bne $v0, $v1, 0x65dc50
    /* nop */                                                   // 0x0065dc20: nop 
    a1 = *(uint16_t*)((s2) + 0xcb8);                            // 0x0065dc24: lhu $a1, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x0065dc28: lui $v0, 0x72
    v0 = 0x00726f9c;  // v0 + 0x6f9c                            // 0x0065dc2c: addiu $v0, $v0, 0x6f9c
    v1 = a1 << 4;                                               // 0x0065dc30: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0065dc34: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0065dc38: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0065dc3c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0065dc40: lwc1 $f12, 0($v0)
    func_0063c250();  // 63c250                                 // 0x0065dc44: jal 0x63c250
    a0 = s2;                                                    // 0x0065dc48: move $a0, $s2
    *(uint8_t*)((s2) + 0xbd3) = v0;                             // 0x0065dc4c: sb $v0, 0xbd3($s2)
label_0x65dc50:
    v0 = 0x2c;                                                  // 0x0065dc50: addiu $v0, $zero, 0x2c
    *(uint8_t*)((sp) + 0x40) = s1;                              // 0x0065dc54: sb $s1, 0x40($sp)
    *(uint8_t*)((sp) + 0x41) = v0;                              // 0x0065dc58: sb $v0, 0x41($sp)
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x0065dc5c: lbu $v0, 8($s2)
    *(uint8_t*)((sp) + 0x44) = v0;                              // 0x0065dc60: sb $v0, 0x44($sp)
    v0 = *(uint8_t*)((s2) + 9);                                 // 0x0065dc64: lbu $v0, 9($s2)
    *(uint8_t*)((sp) + 0x45) = v0;                              // 0x0065dc68: sb $v0, 0x45($sp)
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0065dc6c: lbu $v0, 0xa($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x0065dc70: sb $v0, 0x46($sp)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0065dc74: lbu $v0, 0xb($s2)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x0065dc78: sb $v0, 0x47($sp)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0065dc7c: lwc1 $f0, 0x38($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065dc80: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065dc84: mfc1 $v0, $f0
    /* nop */                                                   // 0x0065dc88: nop 
    *(uint16_t*)((sp) + 0x48) = v0;                             // 0x0065dc8c: sh $v0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0065dc90: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x4c) = FPU_F0;  // Store float            // 0x0065dc94: swc1 $f0, 0x4c($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0065dc98: lwc1 $f0, 0x40($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065dc9c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065dca0: mfc1 $v0, $f0
    /* nop */                                                   // 0x0065dca4: nop 
    *(uint16_t*)((sp) + 0x4a) = v0;                             // 0x0065dca8: sh $v0, 0x4a($sp)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x0065dcac: lh $v0, 0x92($s2)
    *(uint16_t*)((sp) + 0x50) = v0;                             // 0x0065dcb0: sh $v0, 0x50($sp)
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x0065dcb4: lh $v0, 0x540($s2)
    *(uint16_t*)((sp) + 0x52) = v0;                             // 0x0065dcb8: sh $v0, 0x52($sp)
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0065dcbc: lw $v0, 0xbb8($s2)
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x0065dcc0: sw $v0, 0x54($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065dcc4: lhu $v0, 0x1e2($s2)
    func_0063cc60();  // 63cc60                                 // 0x0065dcc8: jal 0x63cc60
    *(uint8_t*)((sp) + 0x58) = v0;                              // 0x0065dccc: sb $v0, 0x58($sp)
    *(uint8_t*)((sp) + 0x59) = v0;                              // 0x0065dcd0: sb $v0, 0x59($sp)
    v1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065dcd4: lbu $v1, 0xc8c($s2)
    v0 = 0x2000 << 16;                                          // 0x0065dcd8: lui $v0, 0x2000
    *(uint8_t*)((sp) + 0x5a) = v1;                              // 0x0065dcdc: sb $v1, 0x5a($sp)
    v1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065dce0: lbu $v1, 0xc8f($s2)
    *(uint8_t*)((sp) + 0x5b) = v1;                              // 0x0065dce4: sb $v1, 0x5b($sp)
    v1 = *(uint8_t*)((s2) + 0xc90);                             // 0x0065dce8: lbu $v1, 0xc90($s2)
    *(uint8_t*)((sp) + 0x5c) = v1;                              // 0x0065dcec: sb $v1, 0x5c($sp)
    v1 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065dcf0: lbu $v1, 0xcc0($s2)
    *(uint8_t*)((sp) + 0x5d) = v1;                              // 0x0065dcf4: sb $v1, 0x5d($sp)
    v1 = *(int16_t*)((s2) + 0xbe0);                             // 0x0065dcf8: lh $v1, 0xbe0($s2)
    *(uint16_t*)((sp) + 0x5e) = v1;                             // 0x0065dcfc: sh $v1, 0x5e($sp)
    v1 = *(uint8_t*)((s2) + 0xce4);                             // 0x0065dd00: lbu $v1, 0xce4($s2)
    *(uint8_t*)((sp) + 0x60) = v1;                              // 0x0065dd04: sb $v1, 0x60($sp)
    v1 = *(uint8_t*)((s2) + 0xcba);                             // 0x0065dd08: lbu $v1, 0xcba($s2)
    *(uint8_t*)((sp) + 0x62) = v1;                              // 0x0065dd0c: sb $v1, 0x62($sp)
    v1 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0065dd10: lbu $v1, 0xcbb($s2)
    *(uint8_t*)((sp) + 0x63) = v1;                              // 0x0065dd14: sb $v1, 0x63($sp)
    v1 = *(uint8_t*)((s2) + 0xbd3);                             // 0x0065dd18: lbu $v1, 0xbd3($s2)
    *(uint8_t*)((sp) + 0x65) = v1;                              // 0x0065dd1c: sb $v1, 0x65($sp)
    v1 = *(int32_t*)((s2) + 0xbbc);                             // 0x0065dd20: lw $v1, 0xbbc($s2)
    v0 = v1 & v0;                                               // 0x0065dd24: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x65dd3c;                           // 0x0065dd28: beqz $v0, 0x65dd3c
    /* nop */                                                   // 0x0065dd2c: nop 
    v0 = 1;                                                     // 0x0065dd30: addiu $v0, $zero, 1
    goto label_0x65ddec;                                        // 0x0065dd34: b 0x65ddec
    *(uint8_t*)((sp) + 0x64) = v0;                              // 0x0065dd38: sb $v0, 0x64($sp)
label_0x65dd3c:
    goto label_0x65ddec;                                        // 0x0065dd3c: b 0x65ddec
    *(uint8_t*)((sp) + 0x64) = 0;                               // 0x0065dd40: sb $zero, 0x64($sp)
label_0x65dd44:
    v0 = 0xc;                                                   // 0x0065dd44: addiu $v0, $zero, 0xc
    *(uint8_t*)((sp) + 0x40) = s1;                              // 0x0065dd48: sb $s1, 0x40($sp)
    *(uint8_t*)((sp) + 0x41) = v0;                              // 0x0065dd4c: sb $v0, 0x41($sp)
    v0 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065dd50: lhu $v0, 0xd96($s2)
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x0065dd54: sh $v0, 0x44($sp)
    v0 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065dd58: lbu $v0, 0xda6($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x0065dd5c: sb $v0, 0x46($sp)
    v0 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065dd60: lbu $v0, 0xda7($s2)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x0065dd64: sb $v0, 0x47($sp)
    v0 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065dd68: lbu $v0, 0xda8($s2)
    *(uint8_t*)((sp) + 0x48) = v0;                              // 0x0065dd6c: sb $v0, 0x48($sp)
    v0 = *(uint8_t*)((s2) + 0xda9);                             // 0x0065dd70: lbu $v0, 0xda9($s2)
    *(uint8_t*)((sp) + 0x49) = v0;                              // 0x0065dd74: sb $v0, 0x49($sp)
    v0 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065dd78: lbu $v0, 0xc8f($s2)
    goto label_0x65ddec;                                        // 0x0065dd7c: b 0x65ddec
    *(uint8_t*)((sp) + 0x4a) = v0;                              // 0x0065dd80: sb $v0, 0x4a($sp)
label_0x65dd84:
    v0 = 8;                                                     // 0x0065dd84: addiu $v0, $zero, 8
    a0 = 0x39 << 16;                                            // 0x0065dd88: lui $a0, 0x39
    *(uint8_t*)((sp) + 0x41) = v0;                              // 0x0065dd8c: sb $v0, 0x41($sp)
    v1 = 0x39 << 16;                                            // 0x0065dd90: lui $v1, 0x39
    *(uint8_t*)((sp) + 0x40) = s1;                              // 0x0065dd94: sb $s1, 0x40($sp)
    v0 = 0x39 << 16;                                            // 0x0065dd98: lui $v0, 0x39
    a1 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065dd9c: lbu $a1, 0xcc0($s2)
    a0 = 0x00396e26;  // a0 + 0x6e26                            // 0x0065dda0: addiu $a0, $a0, 0x6e26
    v1 = 0x00396e27;  // v1 + 0x6e27                            // 0x0065dda4: addiu $v1, $v1, 0x6e27
    v0 = 0x00396e2b;  // v0 + 0x6e2b                            // 0x0065dda8: addiu $v0, $v0, 0x6e2b
    *(uint8_t*)((sp) + 0x44) = a1;                              // 0x0065ddac: sb $a1, 0x44($sp)
    a1 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065ddb0: lbu $a1, 0xcc0($s2)
    a1 = a1 << 6;                                               // 0x0065ddb4: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x0065ddb8: addu $a0, $a0, $a1
    a0 = *(int8_t*)(a0);                                        // 0x0065ddbc: lb $a0, 0($a0)
    *(uint8_t*)((sp) + 0x45) = a0;                              // 0x0065ddc0: sb $a0, 0x45($sp)
    a0 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065ddc4: lbu $a0, 0xcc0($s2)
    a0 = a0 << 6;                                               // 0x0065ddc8: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x0065ddcc: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0065ddd0: lb $v1, 0($v1)
    *(uint8_t*)((sp) + 0x46) = v1;                              // 0x0065ddd4: sb $v1, 0x46($sp)
    v1 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065ddd8: lbu $v1, 0xcc0($s2)
    v1 = v1 << 6;                                               // 0x0065dddc: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0065dde0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0065dde4: lbu $v0, 0($v0)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x0065dde8: sb $v0, 0x47($sp)
label_0x65ddec:
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0065ddec: lbu $v0, 3($s2)
label_0x65ddf0:
    a3 = s0;                                                    // 0x0065ddf0: move $a3, $s0
    a1 = sp + 0x40;                                             // 0x0065ddf4: addiu $a1, $sp, 0x40
    a2 = 0;                                                     // 0x0065ddf8: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x0065ddfc: jal 0x1af640
    a0 = v0 + 1;                                                // 0x0065de00: addiu $a0, $v0, 1
label_0x65de04:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065de04: ld $ra, 0x30($sp)
label_0x65de08:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065de08: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065de0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065de10: lq $s0, 0($sp)
    return;                                                     // 0x0065de14: jr $ra
    sp = sp + 0x80;                                             // 0x0065de18: addiu $sp, $sp, 0x80
}