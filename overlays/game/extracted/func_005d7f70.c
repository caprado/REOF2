void func_005d7f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7f70: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x005d7f74: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7f78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d7f7c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005d7f80: lhu $v1, 0x546($a0)
    v1 = v1 | 1;                                                // 0x005d7f84: ori $v1, $v1, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005d7f88: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005d7f8c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x301;                                            // 0x005d7f90: ori $v1, $v1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005d7f94: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7f98: lbu $v1, 0xa($a0)
    if (v1 == a2) goto label_0x5d8034;                          // 0x005d7f9c: beq $v1, $a2, 0x5d8034
    s0 = a0;                                                    // 0x005d7fa0: move $s0, $a0
    if (v1 == 0) goto label_0x5d7fb4;                           // 0x005d7fa4: beqz $v1, 0x5d7fb4
    /* nop */                                                   // 0x005d7fa8: nop 
    goto label_0x5d80c8;                                        // 0x005d7fac: b 0x5d80c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7fb0: ld $ra, 0x10($sp)
label_0x5d7fb4:
    v1 = v1 + 1;                                                // 0x005d7fb4: addiu $v1, $v1, 1
    v0 = -1;                                                    // 0x005d7fb8: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d7fbc: sb $v1, 0xa($s0)
    a1 = 2;                                                     // 0x005d7fc0: addiu $a1, $zero, 2
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x005d7fc4: sh $v0, 0x520($s0)
    func_005da1d0();  // 5da1d0                                 // 0x005d7fc8: jal 0x5da1d0
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x005d7fcc: sb $a2, 1($s0)
    at = 0x49 << 16;                                            // 0x005d7fd0: lui $at, 0x49
    v0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x005d7fd4: lw $v0, -8($at)
    v0 = v0 & 8;                                                // 0x005d7fd8: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5d7ff4;                           // 0x005d7fdc: bnez $v0, 0x5d7ff4
    a0 = s0;                                                    // 0x005d7fe0: move $a0, $s0
    a0 = 0x43;                                                  // 0x005d7fe4: addiu $a0, $zero, 0x43
    func_005433f0();  // 5433f0                                 // 0x005d7fe8: jal 0x5433f0
    a1 = 1;                                                     // 0x005d7fec: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005d7ff0: move $a0, $s0
label_0x5d7ff4:
    a1 = 0x34;                                                  // 0x005d7ff4: addiu $a1, $zero, 0x34
    func_001b8a80();  // 1b8a80                                 // 0x005d7ff8: jal 0x1b8a80
    a2 = 0;                                                     // 0x005d7ffc: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d8000: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d8004: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d8008: jal 0x5d9db0
    a1 = 0x19;                                                  // 0x005d800c: addiu $a1, $zero, 0x19
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d8010: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d8014: move $a0, $s0
    a1 = 0x4a;                                                  // 0x005d8018: addiu $a1, $zero, 0x4a
    a2 = 1;                                                     // 0x005d801c: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005d8020: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005d8024: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d8028: sb $v0, 0x115($s0)
    goto label_0x5d80c4;                                        // 0x005d802c: b 0x5d80c4
    /* nop */                                                   // 0x005d8030: nop 
label_0x5d8034:
    v0 = 0x3f80 << 16;                                          // 0x005d8034: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d8038: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d803c: jal 0x55eb00
    /* nop */                                                   // 0x005d8040: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d8044: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d8048: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d80c4;                           // 0x005d804c: blez $v1, 0x5d80c4
    /* nop */                                                   // 0x005d8050: nop 
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005d8054: lbu $v1, 0x115($s0)
    v0 = 0x76 << 16;                                            // 0x005d8058: lui $v0, 0x76
    a3 = 3;                                                     // 0x005d805c: addiu $a3, $zero, 3
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d8060: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x005d8064: move $a0, $s0
    a1 = 0x32;                                                  // 0x005d8068: addiu $a1, $zero, 0x32
    v1 = v1 | 1;                                                // 0x005d806c: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005d8070: sb $v1, 0x115($s0)
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005d8074: sb $a3, 0xc48($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d8078: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x005d807c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d8080: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d8084: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d8088: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d808c: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d8090: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005d8094: move $a0, $s0
    a1 = 5;                                                     // 0x005d8098: addiu $a1, $zero, 5
    func_005d9860();  // 5d9860                                 // 0x005d809c: jal 0x5d9860
    a2 = 2;                                                     // 0x005d80a0: addiu $a2, $zero, 2
    at = 0x49 << 16;                                            // 0x005d80a4: lui $at, 0x49
    v1 = 0x400 << 16;                                           // 0x005d80a8: lui $v1, 0x400
    a0 = g_0048fffc;  // Global at 0x0048fffc                   // 0x005d80ac: lw $a0, -4($at)
    v1 = a0 & v1;                                               // 0x005d80b0: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x5d80c4;                           // 0x005d80b4: bnez $v1, 0x5d80c4
    a0 = 0x7a;                                                  // 0x005d80b8: addiu $a0, $zero, 0x7a
    func_005433f0();  // 5433f0                                 // 0x005d80bc: jal 0x5433f0
    a1 = 1;                                                     // 0x005d80c0: addiu $a1, $zero, 1
label_0x5d80c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d80c4: ld $ra, 0x10($sp)
label_0x5d80c8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d80c8: lq $s0, 0($sp)
    return;                                                     // 0x005d80cc: jr $ra
    sp = sp + 0x20;                                             // 0x005d80d0: addiu $sp, $sp, 0x20
}