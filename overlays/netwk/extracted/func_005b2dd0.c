void func_005b2dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005b2dd0: addiu $sp, $sp, -0x90
    v1 = 0x69 << 16;                                            // 0x005b2dd4: lui $v1, 0x69
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b2dd8: sd $ra, 0x40($sp)
    a1 = 0x5f << 16;                                            // 0x005b2ddc: lui $a1, 0x5f
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b2de0: sq $s3, 0x30($sp)
    at = 0x63 << 16;                                            // 0x005b2de4: lui $at, 0x63
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b2de8: sq $s2, 0x20($sp)
    a2 = 0x28;                                                  // 0x005b2dec: addiu $a2, $zero, 0x28
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b2df0: sq $s1, 0x10($sp)
    v1 = 0x006963f0;  // v1 + 0x63f0                            // 0x005b2df4: addiu $v1, $v1, 0x63f0
    *(vec128_t*)(sp) = s0;                                      // 0x005b2df8: sq $s0, 0($sp)
    a1 = 0x005e8910;  // a1 + -0x76f0                           // 0x005b2dfc: addiu $a1, $a1, -0x76f0
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x005b2e00: sw $zero, 0x30($a0)
    t0 = *(int8_t*)((a0) + 3);                                  // 0x005b2e04: lb $t0, 3($a0)
    a3 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005b2e08: lb $a3, -0x1910($at)
    *(uint16_t*)((a0) + 0x26) = a2;                             // 0x005b2e0c: sh $a2, 0x26($a0)
    a3 = a3 + t0;                                               // 0x005b2e10: addu $a3, $a3, $t0
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005b2e14: lb $a2, 3($a0)
    s0 = (int64_t)a3 << 0x30;                                   // 0x005b2e18: dsll32 $s0, $a3, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005b2e1c: dsra32 $s0, $s0, 0x10
    s1 = v1 + s0;                                               // 0x005b2e20: addu $s1, $v1, $s0
    v1 = a2 << 1;                                               // 0x005b2e24: sll $v1, $a2, 1
    v1 = a1 + v1;                                               // 0x005b2e28: addu $v1, $a1, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005b2e2c: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005b2e30: sh $v1, 0x28($a0)
    v1 = *(int8_t*)(s1);                                        // 0x005b2e34: lb $v1, 0($s1)
    if (v1 != 0) goto label_0x5b2e48;                           // 0x005b2e38: bnez $v1, 0x5b2e48
    s3 = a0;                                                    // 0x005b2e3c: move $s3, $a0
    goto label_0x5b2e70;                                        // 0x005b2e40: b 0x5b2e70
    *(uint8_t*)((s3) + 1) = 0;                                  // 0x005b2e44: sb $zero, 1($s3)
label_0x5b2e48:
    func_00546630();  // 546630                                 // 0x005b2e48: jal 0x546630
    /* nop */                                                   // 0x005b2e4c: nop 
    if (v0 == 0) goto label_0x5b2e6c;                           // 0x005b2e50: beqz $v0, 0x5b2e6c
    v1 = 1;                                                     // 0x005b2e54: addiu $v1, $zero, 1
    *(uint8_t*)((s3) + 1) = v1;                                 // 0x005b2e58: sb $v1, 1($s3)
    v1 = *(int8_t*)(s1);                                        // 0x005b2e5c: lb $v1, 0($s1)
    v1 = v1 + 0x63;                                             // 0x005b2e60: addiu $v1, $v1, 0x63
    goto label_0x5b2e70;                                        // 0x005b2e64: b 0x5b2e70
    *(uint16_t*)((s3) + 0x22) = v1;                             // 0x005b2e68: sh $v1, 0x22($s3)
label_0x5b2e6c:
    *(uint8_t*)((s3) + 1) = 0;                                  // 0x005b2e6c: sb $zero, 1($s3)
label_0x5b2e70:
    at = 0x63 << 16;                                            // 0x005b2e70: lui $at, 0x63
    v1 = g_0062e6ed;  // Global at 0x0062e6ed                   // 0x005b2e74: lb $v1, -0x1913($at)
    if (v1 == 0) goto label_0x5b3004;                           // 0x005b2e78: beqz $v1, 0x5b3004
    a0 = 0x12;                                                  // 0x005b2e7c: addiu $a0, $zero, 0x12
    func_005460a0();  // 5460a0                                 // 0x005b2e80: jal 0x5460a0
    /* nop */                                                   // 0x005b2e84: nop 
    func_00546080();  // 546080                                 // 0x005b2e88: jal 0x546080
    a0 = 0;                                                     // 0x005b2e8c: move $a0, $zero
    a1 = 0x60 << 16;                                            // 0x005b2e90: lui $a1, 0x60
    a2 = s0 + 1;                                                // 0x005b2e94: addiu $a2, $s0, 1
    a0 = sp + 0x50;                                             // 0x005b2e98: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x005b2e9c: jal 0x10a4d8
    a1 = 0x005f91d0;  // a1 + -0x6e30                           // 0x005b2ea0: addiu $a1, $a1, -0x6e30
    v1 = *(int16_t*)((s3) + 0x26);                              // 0x005b2ea4: lh $v1, 0x26($s3)
    a2 = 0;                                                     // 0x005b2ea8: move $a2, $zero
    v0 = *(int16_t*)((s3) + 0x28);                              // 0x005b2eac: lh $v0, 0x28($s3)
    a3 = sp + 0x50;                                             // 0x005b2eb0: addiu $a3, $sp, 0x50
    a0 = v1 + 0x38;                                             // 0x005b2eb4: addiu $a0, $v1, 0x38
    func_00545fa0();  // 545fa0                                 // 0x005b2eb8: jal 0x545fa0
    a1 = v0 + 7;                                                // 0x005b2ebc: addiu $a1, $v0, 7
    func_005460a0();  // 5460a0                                 // 0x005b2ec0: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005b2ec4: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005b2ec8: jal 0x546080
    a0 = 0x10;                                                  // 0x005b2ecc: addiu $a0, $zero, 0x10
    a0 = sp + 0x50;                                             // 0x005b2ed0: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x005b2ed4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b2ed8: jal 0x107c70
    a2 = 0x40;                                                  // 0x005b2edc: addiu $a2, $zero, 0x40
    v1 = s0 << 1;                                               // 0x005b2ee0: sll $v1, $s0, 1
    v0 = 0x69 << 16;                                            // 0x005b2ee4: lui $v0, 0x69
    v1 = v1 + s0;                                               // 0x005b2ee8: addu $v1, $v1, $s0
    v0 = 0x00696430;  // v0 + 0x6430                            // 0x005b2eec: addiu $v0, $v0, 0x6430
    s0 = v1 << 4;                                               // 0x005b2ef0: sll $s0, $v1, 4
    a0 = sp + 0x50;                                             // 0x005b2ef4: addiu $a0, $sp, 0x50
    s1 = v0 + s0;                                               // 0x005b2ef8: addu $s1, $v0, $s0
    a2 = 8;                                                     // 0x005b2efc: addiu $a2, $zero, 8
    func_00107ab8();  // 107ab8                                 // 0x005b2f00: jal 0x107ab8
    a1 = s1;                                                    // 0x005b2f04: move $a1, $s1
    v1 = *(int16_t*)((s3) + 0x26);                              // 0x005b2f08: lh $v1, 0x26($s3)
    a2 = 0;                                                     // 0x005b2f0c: move $a2, $zero
    v0 = *(int16_t*)((s3) + 0x28);                              // 0x005b2f10: lh $v0, 0x28($s3)
    a3 = sp + 0x50;                                             // 0x005b2f14: addiu $a3, $sp, 0x50
    a0 = v1 + 0x70;                                             // 0x005b2f18: addiu $a0, $v1, 0x70
    func_00545fa0();  // 545fa0                                 // 0x005b2f1c: jal 0x545fa0
    a1 = v0 + 7;                                                // 0x005b2f20: addiu $a1, $v0, 7
    func_00546080();  // 546080                                 // 0x005b2f24: jal 0x546080
    a0 = 0x11;                                                  // 0x005b2f28: addiu $a0, $zero, 0x11
    a0 = sp + 0x50;                                             // 0x005b2f2c: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x005b2f30: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b2f34: jal 0x107c70
    a2 = 0x40;                                                  // 0x005b2f38: addiu $a2, $zero, 0x40
    a1 = s1 + 8;                                                // 0x005b2f3c: addiu $a1, $s1, 8
    a0 = sp + 0x50;                                             // 0x005b2f40: addiu $a0, $sp, 0x50
    func_00107ab8();  // 107ab8                                 // 0x005b2f44: jal 0x107ab8
    a2 = 0x10;                                                  // 0x005b2f48: addiu $a2, $zero, 0x10
    v1 = *(int16_t*)((s3) + 0x26);                              // 0x005b2f4c: lh $v1, 0x26($s3)
    a2 = 0;                                                     // 0x005b2f50: move $a2, $zero
    v0 = *(int16_t*)((s3) + 0x28);                              // 0x005b2f54: lh $v0, 0x28($s3)
    a3 = sp + 0x50;                                             // 0x005b2f58: addiu $a3, $sp, 0x50
    a0 = v1 + 0xd8;                                             // 0x005b2f5c: addiu $a0, $v1, 0xd8
    func_00545fa0();  // 545fa0                                 // 0x005b2f60: jal 0x545fa0
    a1 = v0 + 7;                                                // 0x005b2f64: addiu $a1, $v0, 7
    func_0010ae00();  // 10ae00                                 // 0x005b2f68: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x005b2f6c: addiu $a0, $sp, 0x50
    a0 = (int64_t)v0 << 0x30;                                   // 0x005b2f70: dsll32 $a0, $v0, 0x10
    a1 = *(int16_t*)((s3) + 0x26);                              // 0x005b2f74: lh $a1, 0x26($s3)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b2f78: dsra32 $a0, $a0, 0x10
    at = 0x63 << 16;                                            // 0x005b2f7c: lui $at, 0x63
    v0 = a0 << 3;                                               // 0x005b2f80: sll $v0, $a0, 3
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b2f84: lb $v1, -0x1911($at)
    a0 = v0 + a0;                                               // 0x005b2f88: addu $a0, $v0, $a0
    v0 = *(int8_t*)((s3) + 3);                                  // 0x005b2f8c: lb $v0, 3($s3)
    a1 = a1 + 0xde;                                             // 0x005b2f90: addiu $a1, $a1, 0xde
    a0 = a1 + a0;                                               // 0x005b2f94: addu $a0, $a1, $a0
    s2 = (int64_t)a0 << 0x30;                                   // 0x005b2f98: dsll32 $s2, $a0, 0x10
    if (v1 != v0) goto label_0x5b2fb4;                          // 0x005b2f9c: bne $v1, $v0, 0x5b2fb4
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005b2fa0: dsra32 $s2, $s2, 0x10
    func_00546080();  // 546080                                 // 0x005b2fa4: jal 0x546080
    a0 = 0xf;                                                   // 0x005b2fa8: addiu $a0, $zero, 0xf
    goto label_0x5b2fbc;                                        // 0x005b2fac: b 0x5b2fbc
    /* nop */                                                   // 0x005b2fb0: nop 
label_0x5b2fb4:
    func_00546080();  // 546080                                 // 0x005b2fb4: jal 0x546080
    a0 = 0;                                                     // 0x005b2fb8: move $a0, $zero
label_0x5b2fbc:
    v0 = 0x69 << 16;                                            // 0x005b2fbc: lui $v0, 0x69
    at = 0x5e << 16;                                            // 0x005b2fc0: lui $at, 0x5e
    v0 = 0x00696448;  // v0 + 0x6448                            // 0x005b2fc4: addiu $v0, $v0, 0x6448
    s1 = g_005dc714;  // Global at 0x005dc714                   // 0x005b2fc8: lw $s1, -0x38ec($at)
    v0 = v0 + s0;                                               // 0x005b2fcc: addu $v0, $v0, $s0
    v1 = *(int32_t*)(v0);                                       // 0x005b2fd0: lw $v1, 0($v0)
    v0 = v1 << 1;                                               // 0x005b2fd4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005b2fd8: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005b2fdc: sll $v0, $v0, 2
    s1 = s1 + v0;                                               // 0x005b2fe0: addu $s1, $s1, $v0
    func_005460a0();  // 5460a0                                 // 0x005b2fe4: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 1);                                  // 0x005b2fe8: lb $a0, 1($s1)
    v0 = *(int16_t*)((s3) + 0x28);                              // 0x005b2fec: lh $v0, 0x28($s3)
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005b2ff0: lh $a0, 4($s1)
    a2 = *(int8_t*)((s1) + 3);                                  // 0x005b2ff4: lb $a2, 3($s1)
    a3 = *(int32_t*)((s1) + 8);                                 // 0x005b2ff8: lw $a3, 8($s1)
    func_00545fa0();  // 545fa0                                 // 0x005b2ffc: jal 0x545fa0
    a1 = v0 + 7;                                                // 0x005b3000: addiu $a1, $v0, 7
label_0x5b3004:
    *(uint16_t*)((s3) + 0x26) = s2;                             // 0x005b3004: sh $s2, 0x26($s3)
    v1 = *(int16_t*)((s3) + 0x28);                              // 0x005b3008: lh $v1, 0x28($s3)
    v1 = v1 + 8;                                                // 0x005b300c: addiu $v1, $v1, 8
    *(uint16_t*)((s3) + 0x28) = v1;                             // 0x005b3010: sh $v1, 0x28($s3)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b3014: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b3018: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b301c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3020: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3024: lq $s0, 0($sp)
    return;                                                     // 0x005b3028: jr $ra
    sp = sp + 0x90;                                             // 0x005b302c: addiu $sp, $sp, 0x90
}