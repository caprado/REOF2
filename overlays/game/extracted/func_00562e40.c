void func_00562e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562e40: addiu $sp, $sp, -0x20
    a3 = 1;                                                     // 0x00562e44: addiu $a3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562e48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00562e4c: sq $s0, 0($sp)
    a1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562e50: lw $a1, -0x603c($gp)
    v1 = *(uint8_t*)((a1) + 0xd0b);                             // 0x00562e54: lbu $v1, 0xd0b($a1)
    if (v1 != a3) goto label_0x562e70;                          // 0x00562e58: bne $v1, $a3, 0x562e70
    s0 = a0;                                                    // 0x00562e5c: move $s0, $a0
    v1 = *(uint8_t*)((a1) + 8);                                 // 0x00562e60: lbu $v1, 8($a1)
    a1 = 4;                                                     // 0x00562e64: addiu $a1, $zero, 4
    if (v1 != a1) goto label_0x562e8c;                          // 0x00562e68: bne $v1, $a1, 0x562e8c
    /* nop */                                                   // 0x00562e6c: nop 
label_0x562e70:
    v1 = 3;                                                     // 0x00562e70: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00562e74: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00562e78: sb $zero, 1($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00562e7c: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00562e80: ori $v1, $v1, 1
    goto label_0x562ff0;                                        // 0x00562e84: b 0x562ff0
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00562e88: sb $v1, 0x115($s0)
label_0x562e8c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00562e8c: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x00562e90: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x562fa0;                          // 0x00562e94: beq $v1, $v0, 0x562fa0
    v0 = 0x3f80 << 16;                                          // 0x00562e98: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x00562e9c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x562f60;                          // 0x00562ea0: beq $v1, $v0, 0x562f60
    v0 = 0x3f80 << 16;                                          // 0x00562ea4: lui $v0, 0x3f80
    if (v1 == a3) goto label_0x562efc;                          // 0x00562ea8: beq $v1, $a3, 0x562efc
    /* nop */                                                   // 0x00562eac: nop 
    if (v1 == 0) goto label_0x562ed4;                           // 0x00562eb0: beqz $v1, 0x562ed4
    v0 = 1;                                                     // 0x00562eb4: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x00562eb8: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x562ecc;                          // 0x00562ebc: beq $v1, $v0, 0x562ecc
    /* nop */                                                   // 0x00562ec0: nop 
    goto label_0x562fe8;                                        // 0x00562ec4: b 0x562fe8
    a0 = s0;                                                    // 0x00562ec8: move $a0, $s0
label_0x562ecc:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00562ecc: sb $zero, 0xa($s0)
    v0 = 1;                                                     // 0x00562ed0: addiu $v0, $zero, 1
label_0x562ed4:
    v1 = 0x3c;                                                  // 0x00562ed4: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00562ed8: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00562edc: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00562ee0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00562ee4: nop 
    /* nop */                                                   // 0x00562ee8: nop 
    v0 = lo;                                                    // 0x00562eec: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00562ef0: sh $v0, 0xc($s0)
    goto label_0x562fe4;                                        // 0x00562ef4: b 0x562fe4
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x00562ef8: sb $zero, 0xd00($s0)
label_0x562efc:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00562efc: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x00562f00: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00562f04: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00562f08: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00562f0c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x562fe4;                            // 0x00562f10: bgtz $v0, 0x562fe4
    /* nop */                                                   // 0x00562f14: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00562f18: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562f1c: mtc1 $zero, $f12
    a1 = a3;                                                    // 0x00562f20: move $a1, $a3
    a2 = 0;                                                     // 0x00562f24: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00562f28: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00562f2c: sb $v0, 0xa($s0)
    func_00611190();  // 611190                                 // 0x00562f30: jal 0x611190
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x00562f34: sb $a3, 1($s0)
    v0 = 1;                                                     // 0x00562f38: addiu $v0, $zero, 1
    v1 = 0xa;                                                   // 0x00562f3c: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xd00) = v0;                             // 0x00562f40: sb $v0, 0xd00($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00562f44: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00562f48: div $zero, $v1, $v0
    /* nop */                                                   // 0x00562f4c: nop 
    /* nop */                                                   // 0x00562f50: nop 
    v0 = lo;                                                    // 0x00562f54: mflo $v0
    goto label_0x562fe4;                                        // 0x00562f58: b 0x562fe4
    *(uint16_t*)((s0) + 0xcfc) = v0;                            // 0x00562f5c: sh $v0, 0xcfc($s0)
label_0x562f60:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00562f60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00562f64: jal 0x55eb00
    /* nop */                                                   // 0x00562f68: nop 
    v0 = 0x3f80 << 16;                                          // 0x00562f6c: lui $v0, 0x3f80
    a0 = 2;                                                     // 0x00562f70: addiu $a0, $zero, 2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00562f74: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x00562f78: move $a1, $s0
    a2 = 0;                                                     // 0x00562f7c: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x00562f80: jal 0x57dc40
    a3 = 0x48;                                                  // 0x00562f84: addiu $a3, $zero, 0x48
    if (v0 == 0) goto label_0x562fe4;                           // 0x00562f88: beqz $v0, 0x562fe4
    /* nop */                                                   // 0x00562f8c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00562f90: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00562f94: addiu $v0, $v0, 1
    goto label_0x562fe4;                                        // 0x00562f98: b 0x562fe4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00562f9c: sb $v0, 0xa($s0)
label_0x562fa0:
    a0 = a1;                                                    // 0x00562fa0: move $a0, $a1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00562fa4: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x00562fa8: move $a1, $s0
    func_0057d840();  // 57d840                                 // 0x00562fac: jal 0x57d840
    a2 = 0;                                                     // 0x00562fb0: move $a2, $zero
    v0 = 0x3f80 << 16;                                          // 0x00562fb4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00562fb8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00562fbc: jal 0x55eb00
    a0 = s0;                                                    // 0x00562fc0: move $a0, $s0
    if (v0 == 0) goto label_0x562fe4;                           // 0x00562fc4: beqz $v0, 0x562fe4
    /* nop */                                                   // 0x00562fc8: nop 
    v0 = 3;                                                     // 0x00562fcc: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00562fd0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00562fd4: sb $zero, 1($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00562fd8: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00562fdc: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00562fe0: sb $v0, 0x115($s0)
label_0x562fe4:
    a0 = s0;                                                    // 0x00562fe4: move $a0, $s0
label_0x562fe8:
    func_00563000();  // 563000                                 // 0x00562fe8: jal 0x563000
    /* nop */                                                   // 0x00562fec: nop 
label_0x562ff0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562ff0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00562ff4: lq $s0, 0($sp)
    return;                                                     // 0x00562ff8: jr $ra
    sp = sp + 0x20;                                             // 0x00562ffc: addiu $sp, $sp, 0x20
}