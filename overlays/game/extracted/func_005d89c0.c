void func_005d89c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d89c0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005d89c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d89c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d89cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d89d0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005d89d4: lhu $a1, 0x546($a0)
    a1 = a1 | 3;                                                // 0x005d89d8: ori $a1, $a1, 3
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005d89dc: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005d89e0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x005d89e4: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005d89e8: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d89ec: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d8af8;                          // 0x005d89f0: beq $a1, $v1, 0x5d8af8
    s0 = a0;                                                    // 0x005d89f4: move $s0, $a0
    if (a1 == 0) goto label_0x5d8a08;                           // 0x005d89f8: beqz $a1, 0x5d8a08
    /* nop */                                                   // 0x005d89fc: nop 
    goto label_0x5d8bac;                                        // 0x005d8a00: b 0x5d8bac
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d8a04: sb $zero, 1($s0)
label_0x5d8a08:
    v0 = a1 + 1;                                                // 0x005d8a08: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d8a0c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d8a10: mtc1 $zero, $f12
    a1 = 9;                                                     // 0x005d8a14: addiu $a1, $zero, 9
    func_005d9db0();  // 5d9db0                                 // 0x005d8a18: jal 0x5d9db0
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d8a1c: sb $v1, 1($s0)
    func_00613780();  // 613780                                 // 0x005d8a20: jal 0x613780
    a0 = s0;                                                    // 0x005d8a24: move $a0, $s0
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d8a28: lbu $a3, 0xbb0($s0)
    a0 = 0x76 << 16;                                            // 0x005d8a2c: lui $a0, 0x76
    v1 = 0x75 << 16;                                            // 0x005d8a30: lui $v1, 0x75
    a0 = 0x00760654;  // a0 + 0x654                             // 0x005d8a34: addiu $a0, $a0, 0x654
    v1 = 0x007530b0;  // v1 + 0x30b0                            // 0x005d8a38: addiu $v1, $v1, 0x30b0
    a1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d8a3c: lhu $a1, 0x1e2($s0)
    a2 = a3 << 1;                                               // 0x005d8a40: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005d8a44: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x005d8a48: sll $a2, $a2, 5
    a0 = a0 + a2;                                               // 0x005d8a4c: addu $a0, $a0, $a2
    a0 = *(uint8_t*)(a0);                                       // 0x005d8a50: lbu $a0, 0($a0)
    a0 = a0 + 6;                                                // 0x005d8a54: addiu $a0, $a0, 6
    a2 = (int64_t)a0 << 0x38;                                   // 0x005d8a58: dsll32 $a2, $a0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005d8a5c: dsra32 $a2, $a2, 0x18
    a0 = a2 << 4;                                               // 0x005d8a60: sll $a0, $a2, 4
    v1 = v1 + a0;                                               // 0x005d8a64: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005d8a68: lb $v1, 0($v1)
    if (a1 == v1) goto label_0x5d8a80;                          // 0x005d8a6c: beq $a1, $v1, 0x5d8a80
    s1 = a2 & 0xff;                                             // 0x005d8a70: andi $s1, $a2, 0xff
    v1 = 0xff;                                                  // 0x005d8a74: addiu $v1, $zero, 0xff
    goto label_0x5d8bac;                                        // 0x005d8a78: b 0x5d8bac
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d8a7c: sb $v1, 0xa($s0)
label_0x5d8a80:
    a0 = s0 + 0x38;                                             // 0x005d8a80: addiu $a0, $s0, 0x38
    func_005da8d0();  // 5da8d0                                 // 0x005d8a84: jal 0x5da8d0
    a1 = s1;                                                    // 0x005d8a88: move $a1, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d8a8c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d8a90: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x5d8aac;                            // 0x005d8a94: bltz $v1, 0x5d8aac
    v1 = 0xff;                                                  // 0x005d8a98: addiu $v1, $zero, 0xff
    func_005da920();  // 5da920                                 // 0x005d8a9c: jal 0x5da920
    a0 = s1;                                                    // 0x005d8aa0: move $a0, $s1
    goto label_0x5d8ab4;                                        // 0x005d8aa4: b 0x5d8ab4
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005d8aa8: sh $v0, 0x92($s0)
label_0x5d8aac:
    goto label_0x5d8bac;                                        // 0x005d8aac: b 0x5d8bac
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d8ab0: sb $v1, 0xa($s0)
label_0x5d8ab4:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d8ab4: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005d8ab8: lui $v1, 0x76
    v1 = 0x00760650;  // v1 + 0x650                             // 0x005d8abc: addiu $v1, $v1, 0x650
    a2 = 1;                                                     // 0x005d8ac0: addiu $a2, $zero, 1
    a0 = a1 << 1;                                               // 0x005d8ac4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d8ac8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d8acc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d8ad0: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x005d8ad4: sb $a2, 0($v1)
    *(uint8_t*)((s0) + 0xbbb) = a2;                             // 0x005d8ad8: sb $a2, 0xbbb($s0)
    v1 = *(uint8_t*)((s0) + 0xd30);                             // 0x005d8adc: lbu $v1, 0xd30($s0)
    if (v1 != 0) goto label_0x5d8bac;                           // 0x005d8ae0: bnez $v1, 0x5d8bac
    a0 = s0;                                                    // 0x005d8ae4: move $a0, $s0
    func_005b29c0();  // 5b29c0                                 // 0x005d8ae8: jal 0x5b29c0
    a1 = 0;                                                     // 0x005d8aec: move $a1, $zero
    goto label_0x5d8bb0;                                        // 0x005d8af0: b 0x5d8bb0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d8af4: ld $ra, 0x20($sp)
label_0x5d8af8:
    v0 = 0x3f80 << 16;                                          // 0x005d8af8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d8afc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d8b00: jal 0x55eb00
    /* nop */                                                   // 0x005d8b04: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d8b08: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d8b0c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d8bac;                           // 0x005d8b10: blez $v1, 0x5d8bac
    /* nop */                                                   // 0x005d8b14: nop 
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005d8b18: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x005d8b1c: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d8b20: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d8b24: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x005d8b28: move $a0, $s0
    a1 = 0x32;                                                  // 0x005d8b2c: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d8b30: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d8b34: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d8b38: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d8b3c: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d8b40: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x005d8b44: sb $zero, 0($v0)
    at = 0x31 << 16;                                            // 0x005d8b48: lui $at, 0x31
    v0 = 0xc;                                                   // 0x005d8b4c: addiu $v0, $zero, 0xc
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005d8b50: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x5d8b84;                          // 0x005d8b54: bne $v1, $v0, 0x5d8b84
    /* nop */                                                   // 0x005d8b58: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d8b5c: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005d8b60: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x005d8b64: addiu $v0, $v0, 0x669
    a1 = 1;                                                     // 0x005d8b68: addiu $a1, $zero, 1
    v1 = a0 << 1;                                               // 0x005d8b6c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005d8b70: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005d8b74: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d8b78: addu $v0, $v0, $v1
    goto label_0x5d8ba4;                                        // 0x005d8b7c: b 0x5d8ba4
    *(uint8_t*)(v0) = a1;                                       // 0x005d8b80: sb $a1, 0($v0)
label_0x5d8b84:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d8b84: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005d8b88: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x005d8b8c: addiu $v0, $v0, 0x669
    v1 = a0 << 1;                                               // 0x005d8b90: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005d8b94: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005d8b98: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d8b9c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x005d8ba0: sb $zero, 0($v0)
label_0x5d8ba4:
    func_005d8c20();  // 5d8c20                                 // 0x005d8ba4: jal 0x5d8c20
    a0 = s0;                                                    // 0x005d8ba8: move $a0, $s0
label_0x5d8bac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d8bac: ld $ra, 0x20($sp)
label_0x5d8bb0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d8bb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d8bb4: lq $s0, 0($sp)
    return;                                                     // 0x005d8bb8: jr $ra
    sp = sp + 0x30;                                             // 0x005d8bbc: addiu $sp, $sp, 0x30
}