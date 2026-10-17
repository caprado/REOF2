void func_005e8990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e8990: addiu $sp, $sp, -0x20
    a1 = 0xf;                                                   // 0x005e8994: addiu $a1, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e8998: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e899c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e89a0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005e89a4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e89a8: sb $v1, 0x32($a0)
    a1 = 1;                                                     // 0x005e89ac: addiu $a1, $zero, 1
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e89b0: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x200;                                            // 0x005e89b4: ori $v1, $v1, 0x200
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e89b8: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005e89bc: sb $zero, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e89c0: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e8a64;                          // 0x005e89c4: beq $v1, $a1, 0x5e8a64
    s0 = a0;                                                    // 0x005e89c8: move $s0, $a0
    if (v1 == 0) goto label_0x5e89dc;                           // 0x005e89cc: beqz $v1, 0x5e89dc
    /* nop */                                                   // 0x005e89d0: nop 
    goto label_0x5e8aa0;                                        // 0x005e89d4: b 0x5e8aa0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e89d8: ld $ra, 0x10($sp)
label_0x5e89dc:
    v1 = v1 + 1;                                                // 0x005e89dc: addiu $v1, $v1, 1
    v0 = 0x76 << 16;                                            // 0x005e89e0: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e89e4: sb $v1, 0xa($s0)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005e89e8: addiu $v0, $v0, 0x654
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005e89ec: sb $a1, 1($s0)
    a0 = 2;                                                     // 0x005e89f0: addiu $a0, $zero, 2
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e89f4: lbu $a1, 0xbb0($s0)
    a2 = s0;                                                    // 0x005e89f8: move $a2, $s0
    v1 = a1 << 1;                                               // 0x005e89fc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005e8a00: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005e8a04: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e8a08: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005e8a0c: lbu $v0, 0($v0)
    v0 = v0 + -0x10;                                            // 0x005e8a10: addiu $v0, $v0, -0x10
    func_00550690();  // 550690                                 // 0x005e8a14: jal 0x550690
    a1 = v0 & 0xff;                                             // 0x005e8a18: andi $a1, $v0, 0xff
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x005e8a1c: lw $v1, 0xac8($s0)
    v0 = 0x28;                                                  // 0x005e8a20: addiu $v0, $zero, 0x28
    a0 = s0;                                                    // 0x005e8a24: move $a0, $s0
    a1 = 1;                                                     // 0x005e8a28: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x005e8a2c: move $a2, $zero
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005e8a30: sh $v1, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e8a34: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e8a38: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e8a3c: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005e8a40: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005e8a44: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005e8a48: swc1 $f0, 0x40($s0)
    func_005e94f0();  // 5e94f0                                 // 0x005e8a4c: jal 0x5e94f0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e8a50: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e8a54: jal 0x55efb0
    a0 = s0;                                                    // 0x005e8a58: move $a0, $s0
    goto label_0x5e8a9c;                                        // 0x005e8a5c: b 0x5e8a9c
    /* nop */                                                   // 0x005e8a60: nop 
label_0x5e8a64:
    v0 = 0x3f80 << 16;                                          // 0x005e8a64: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e8a68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e8a6c: jal 0x55eb00
    /* nop */                                                   // 0x005e8a70: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e8a74: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e8a78: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e8a7c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e8a80: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e8a84: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e8a9c;                            // 0x005e8a88: bgtz $v1, 0x5e8a9c
    a0 = s0;                                                    // 0x005e8a8c: move $a0, $s0
    a1 = 1;                                                     // 0x005e8a90: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e8a94: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e8a98: move $a2, $zero
label_0x5e8a9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8a9c: ld $ra, 0x10($sp)
label_0x5e8aa0:
    s0 = *(vec128_t*)(sp);                                      // 0x005e8aa0: lq $s0, 0($sp)
    return;                                                     // 0x005e8aa4: jr $ra
    sp = sp + 0x20;                                             // 0x005e8aa8: addiu $sp, $sp, 0x20
}