void func_006cad40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cad40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cad44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cad48: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006cad4c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006cad50: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006cad54: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006cad58: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006cad5c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006cad60: addiu $a3, $s0, 0x50
    a1 = 1;                                                     // 0x006cad64: addiu $a1, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x006cad68: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006cad6c: sb $a1, 1($s0)
    a0 = -1;                                                    // 0x006cad70: addiu $a0, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x006cad74: sw $v0, 0xf0($s0)
    v1 = 0xff;                                                  // 0x006cad78: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006cad7c: sb $zero, 0xc9c($s0)
    v0 = 0x20 << 16;                                            // 0x006cad80: lui $v0, 0x20
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x006cad84: sh $a0, 0x520($s0)
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006cad88: ori $v0, $v0, 0xffff
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006cad8c: sh $zero, 0xc4c($s0)
    a0 = s0 + 0xbfc;                                            // 0x006cad90: addiu $a0, $s0, 0xbfc
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x006cad94: sb $a1, 0xbbd($s0)
    a2 = 4;                                                     // 0x006cad98: addiu $a2, $zero, 4
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x006cad9c: lw $a3, 0xcb0($s0)
    a1 = 0;                                                     // 0x006cada0: move $a1, $zero
    a3 = a3 | 0x201;                                            // 0x006cada4: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x006cada8: sw $a3, 0xcb0($s0)
    *(uint8_t*)((s0) + 0xcb6) = v1;                             // 0x006cadac: sb $v1, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v1;                             // 0x006cadb0: sb $v1, 0xcb7($s0)
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x006cadb4: sw $v0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006cadb8: sw $zero, 0x194($s0)
    *(uint32_t*)((s0) + 0x1a8) = 0;                             // 0x006cadbc: sw $zero, 0x1a8($s0)
    v0 = g_0024a268;  // Global at 0x0024a268 (gp-0x6e88)       // 0x006cadc0: lw $v0, -0x6e88($gp)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x006cadc4: sw $v0, 0x1d8($s0)
    *(uint8_t*)((s0) + 0x54d) = 0;                              // 0x006cadc8: sb $zero, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = 0;                              // 0x006cadcc: sb $zero, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd44) = 0;                              // 0x006cadd0: sb $zero, 0xd44($s0)
    func_00107c70();  // 107c70                                 // 0x006cadd4: jal 0x107c70
    *(uint8_t*)((s0) + 0xd58) = 0;                              // 0x006cadd8: sb $zero, 0xd58($s0)
    a0 = s0 + 0xc;                                              // 0x006caddc: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006cade0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006cade4: jal 0x107c70
    a2 = 8;                                                     // 0x006cade8: addiu $a2, $zero, 8
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006cadec: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006cadf0: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x006cadf4: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x006cadf8: addiu $v1, $v1, 0x652
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006cadfc: lhu $a0, 0x37bc($at)
    a1 = a2 << 1;                                               // 0x006cae00: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006cae04: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006cae08: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006cae0c: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006cae10: lbu $v1, 0($v1)
    if (a0 == v1) goto label_0x6cae34;                          // 0x006cae14: beq $a0, $v1, 0x6cae34
    v1 = 5;                                                     // 0x006cae18: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006cae1c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006cae20: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006cae24: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cae28: sb $zero, 0xb($s0)
    goto label_0x6caf00;                                        // 0x006cae2c: b 0x6caf00
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006cae30: sb $zero, 1($s0)
label_0x6cae34:
    v0 = 0x76 << 16;                                            // 0x006cae34: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006cae38: addiu $v0, $v0, 0x675
    v0 = v0 + a1;                                               // 0x006cae3c: addu $v0, $v0, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x006cae40: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x006cae44: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x6cae8c;                           // 0x006cae48: beqz $v0, 0x6cae8c
    /* nop */                                                   // 0x006cae4c: nop 
    v1 = *(uint8_t*)((s0) + 0xbb6);                             // 0x006cae50: lbu $v1, 0xbb6($s0)
    v0 = 0x0024b248;  // gp-0x5ea8                              // 0x006cae54: addiu $v0, $gp, -0x5ea8
    v0 = v0 + v1;                                               // 0x006cae58: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006cae5c: lbu $a1, 0($v0)
    func_006cbd70();  // 6cbd70                                 // 0x006cae60: jal 0x6cbd70
    a0 = s0;                                                    // 0x006cae64: move $a0, $s0
    v1 = 4;                                                     // 0x006cae68: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006cae6c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xbb6);                             // 0x006cae70: lbu $v1, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006cae74: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006cae78: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cae7c: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006cae80: sh $zero, 0x540($s0)
    goto label_0x6caef8;                                        // 0x006cae84: b 0x6caef8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006cae88: sb $zero, 1($s0)
label_0x6cae8c:
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x006cae8c: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x6caed0;                           // 0x006cae90: beqz $v0, 0x6caed0
    a0 = s0;                                                    // 0x006cae94: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x006cae98: andi $v1, $v0, 0xff
    v0 = 0x0024b24c;  // gp-0x5ea4                              // 0x006cae9c: addiu $v0, $gp, -0x5ea4
    v0 = v0 + v1;                                               // 0x006caea0: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006caea4: lbu $a1, 0($v0)
    func_006cbd70();  // 6cbd70                                 // 0x006caea8: jal 0x6cbd70
    a0 = s0;                                                    // 0x006caeac: move $a0, $s0
    v1 = 5;                                                     // 0x006caeb0: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006caeb4: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x006caeb8: lbu $v1, 0xc48($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006caebc: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006caec0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006caec4: sb $zero, 0xb($s0)
    goto label_0x6caf00;                                        // 0x006caec8: b 0x6caf00
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006caecc: sb $zero, 1($s0)
label_0x6caed0:
    func_006cbd70();  // 6cbd70                                 // 0x006caed0: jal 0x6cbd70
    a1 = 0;                                                     // 0x006caed4: move $a1, $zero
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006caed8: sb $zero, 0xbbb($s0)
    v0 = 1;                                                     // 0x006caedc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006caee0: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x006caee4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006caee8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006caeec: sb $zero, 0xa($s0)
    func_006cba10();  // 6cba10                                 // 0x006caef0: jal 0x6cba10
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006caef4: sb $zero, 0xb($s0)
label_0x6caef8:
    v1 = 1;                                                     // 0x006caef8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006caefc: sb $v1, 0xc54($s0)
label_0x6caf00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006caf00: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006caf04: lq $s0, 0($sp)
    return;                                                     // 0x006caf08: jr $ra
    sp = sp + 0x20;                                             // 0x006caf0c: addiu $sp, $sp, 0x20
}