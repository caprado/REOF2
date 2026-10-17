void func_00683ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00683ee0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00683ee4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683ee8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x00683eec: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00683ef0: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683ef4: mtc1 $v0, $f12
    s0 = a0;                                                    // 0x00683ef8: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x00683efc: jal 0x55eb00
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x00683f00: sb $v1, 0xc9e($a0)
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x00683f04: sb $zero, 0xab8($s0)
    v0 = 0x76 << 16;                                            // 0x00683f08: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x00683f0c: sb $zero, 0xab9($s0)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x00683f10: addiu $v0, $v0, 0x654
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00683f14: lbu $a1, 0xbb0($s0)
    a0 = 1;                                                     // 0x00683f18: addiu $a0, $zero, 1
    v1 = a1 << 1;                                               // 0x00683f1c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00683f20: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00683f24: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00683f28: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x00683f2c: lbu $a1, 0($v0)
    func_00550690();  // 550690                                 // 0x00683f30: jal 0x550690
    a2 = s0;                                                    // 0x00683f34: move $a2, $s0
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00683f38: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00683f3c: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xd60);  // Load float            // 0x00683f40: lwc1 $f2, 0xd60($s0)
    FPU_F1 = *(float*)((s0) + 0xd64);  // Load float            // 0x00683f44: lwc1 $f1, 0xd64($s0)
    FPU_F0 = *(float*)((s0) + 0xd68);  // Load float            // 0x00683f48: lwc1 $f0, 0xd68($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00683f4c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00683f50: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00683f54: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x00683f58: lh $v0, 0x10($s0)
    v0 = (v0 < 0x3d) ? 1 : 0;                                   // 0x00683f5c: slti $v0, $v0, 0x3d
    if (v0 != 0) goto label_0x683f6c;                           // 0x00683f60: bnez $v0, 0x683f6c
    v0 = 0x3c;                                                  // 0x00683f64: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00683f68: sh $v0, 0x10($s0)
label_0x683f6c:
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x00683f6c: lh $v0, 0x10($s0)
    v0 = v0 + -1;                                               // 0x00683f70: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00683f74: sh $v0, 0x10($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00683f78: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00683f7c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x683f98;                            // 0x00683f80: bgtz $v0, 0x683f98
    v0 = 0x3c;                                                  // 0x00683f84: addiu $v0, $zero, 0x3c
    a0 = s0;                                                    // 0x00683f88: move $a0, $s0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00683f8c: sh $v0, 0x10($s0)
    func_0057b350();  // 57b350                                 // 0x00683f90: jal 0x57b350
    a1 = 0x22;                                                  // 0x00683f94: addiu $a1, $zero, 0x22
label_0x683f98:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00683f98: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00683f9c: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x00683fa0: addiu $v0, $v0, 0x654
    v1 = a0 << 1;                                               // 0x00683fa4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00683fa8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00683fac: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00683fb0: addu $v0, $v0, $v1
    func_00550c80();  // 550c80                                 // 0x00683fb4: jal 0x550c80
    a0 = *(uint8_t*)(v0);                                       // 0x00683fb8: lbu $a0, 0($v0)
    v1 = 1;                                                     // 0x00683fbc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x683fdc;                          // 0x00683fc0: beq $v0, $v1, 0x683fdc
    v1 = 6;                                                     // 0x00683fc4: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x683fdc;                          // 0x00683fc8: beq $v0, $v1, 0x683fdc
    /* nop */                                                   // 0x00683fcc: nop 
    v1 = 5;                                                     // 0x00683fd0: addiu $v1, $zero, 5
    if (v0 != v1) goto label_0x68400c;                          // 0x00683fd4: bne $v0, $v1, 0x68400c
    /* nop */                                                   // 0x00683fd8: nop 
label_0x683fdc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00683fdc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00683fe0: move $a0, $s0
    a1 = 0x34;                                                  // 0x00683fe4: addiu $a1, $zero, 0x34
    a2 = 0;                                                     // 0x00683fe8: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00683fec: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00683ff0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00683ff4: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00683ff8: ori $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00683ffc: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00684000: sb $v0, 0x115($s0)
    goto label_0x68405c;                                        // 0x00684004: b 0x68405c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684008: ld $ra, 0x10($sp)
label_0x68400c:
    v1 = *(uint8_t*)((s0) + 0xab8);                             // 0x0068400c: lbu $v1, 0xab8($s0)
    if (v1 == 0) goto label_0x684058;                           // 0x00684010: beqz $v1, 0x684058
    /* nop */                                                   // 0x00684014: nop 
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x00684018: lbu $a0, 0xab9($s0)
    v1 = 7;                                                     // 0x0068401c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x684030;                          // 0x00684020: beq $a0, $v1, 0x684030
    /* nop */                                                   // 0x00684024: nop 
    goto label_0x684058;                                        // 0x00684028: b 0x684058
    /* nop */                                                   // 0x0068402c: nop 
label_0x684030:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00684030: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00684034: move $a0, $s0
    a1 = 0x34;                                                  // 0x00684038: addiu $a1, $zero, 0x34
    a2 = 0;                                                     // 0x0068403c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00684040: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00684044: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00684048: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0068404c: ori $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00684050: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00684054: sb $v0, 0x115($s0)
label_0x684058:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684058: ld $ra, 0x10($sp)
label_0x68405c:
    s0 = *(vec128_t*)(sp);                                      // 0x0068405c: lq $s0, 0($sp)
    return;                                                     // 0x00684060: jr $ra
    sp = sp + 0x20;                                             // 0x00684064: addiu $sp, $sp, 0x20
}