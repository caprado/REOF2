void func_005f8e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f8e20: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005f8e24: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f8e28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f8e2c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005f8e30: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5f8f48;                          // 0x005f8e34: beq $a1, $v1, 0x5f8f48
    s0 = a0;                                                    // 0x005f8e38: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f8e3c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5f8f48;                          // 0x005f8e40: beq $a1, $v1, 0x5f8f48
    v1 = 1;                                                     // 0x005f8e44: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5f8edc;                          // 0x005f8e48: beq $a1, $v1, 0x5f8edc
    /* nop */                                                   // 0x005f8e4c: nop 
    if (a1 == 0) goto label_0x5f8e60;                           // 0x005f8e50: beqz $a1, 0x5f8e60
    /* nop */                                                   // 0x005f8e54: nop 
    goto label_0x5f8f54;                                        // 0x005f8e58: b 0x5f8f54
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f8e5c: ld $ra, 0x10($sp)
label_0x5f8e60:
    v0 = a1 + 1;                                                // 0x005f8e60: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f8e64: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005f8e68: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x5f8ea0;                           // 0x005f8e6c: beqz $v0, 0x5f8ea0
    /* nop */                                                   // 0x005f8e70: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f8e74: lbu $v1, -0x5f20($gp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8e78: mtc1 $zero, $f12
    a1 = 0xc;                                                   // 0x005f8e7c: addiu $a1, $zero, 0xc
    v0 = v1 << 6;                                               // 0x005f8e80: sll $v0, $v1, 6
    v1 = v0 + v1;                                               // 0x005f8e84: addu $v1, $v0, $v1
    v0 = v1 << 3;                                               // 0x005f8e88: sll $v0, $v1, 3
    v0 = v1 + v0;                                               // 0x005f8e8c: addu $v0, $v1, $v0
    func_005fea40();  // 5fea40                                 // 0x005f8e90: jal 0x5fea40
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005f8e94: sh $v0, 0x9a($s0)
    goto label_0x5f8ecc;                                        // 0x005f8e98: b 0x5f8ecc
    a0 = s0;                                                    // 0x005f8e9c: move $a0, $s0
label_0x5f8ea0:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f8ea0: lbu $v1, -0x5f20($gp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8ea4: mtc1 $zero, $f12
    a1 = 0xd;                                                   // 0x005f8ea8: addiu $a1, $zero, 0xd
    v0 = -v1;                                                   // 0x005f8eac: negu $v0, $v1
    v0 = v0 << 6;                                               // 0x005f8eb0: sll $v0, $v0, 6
    v1 = v0 - v1;                                               // 0x005f8eb4: subu $v1, $v0, $v1
    v0 = v1 << 3;                                               // 0x005f8eb8: sll $v0, $v1, 3
    v0 = v1 + v0;                                               // 0x005f8ebc: addu $v0, $v1, $v0
    func_005fea40();  // 5fea40                                 // 0x005f8ec0: jal 0x5fea40
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005f8ec4: sh $v0, 0x9a($s0)
    a0 = s0;                                                    // 0x005f8ec8: move $a0, $s0
label_0x5f8ecc:
    func_0055efb0();  // 55efb0                                 // 0x005f8ecc: jal 0x55efb0
    /* nop */                                                   // 0x005f8ed0: nop 
    goto label_0x5f8f50;                                        // 0x005f8ed4: b 0x5f8f50
    /* nop */                                                   // 0x005f8ed8: nop 
label_0x5f8edc:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005f8edc: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x005f8ee0: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x005f8ee4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005f8ee8: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f8eec: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f8ef0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f8ef4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f8ef8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f8efc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f8f18;                           // 0x005f8f00: bgez $v0, 0x5f8f18
    a1 = 0xfa;                                                  // 0x005f8f04: addiu $a1, $zero, 0xfa
    func_005fc040();  // 5fc040                                 // 0x005f8f08: jal 0x5fc040
    /* nop */                                                   // 0x005f8f0c: nop 
    goto label_0x5f8f34;                                        // 0x005f8f10: b 0x5f8f34
    v0 = 0x3f80 << 16;                                          // 0x005f8f14: lui $v0, 0x3f80
label_0x5f8f18:
    func_00612150();  // 612150                                 // 0x005f8f18: jal 0x612150
    /* nop */                                                   // 0x005f8f1c: nop 
    if (v0 == 0) goto label_0x5f8f30;                           // 0x005f8f20: beqz $v0, 0x5f8f30
    a0 = s0;                                                    // 0x005f8f24: move $a0, $s0
    func_005fc5d0();  // 5fc5d0                                 // 0x005f8f28: jal 0x5fc5d0
    /* nop */                                                   // 0x005f8f2c: nop 
label_0x5f8f30:
    v0 = 0x3f80 << 16;                                          // 0x005f8f30: lui $v0, 0x3f80
label_0x5f8f34:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f8f34: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f8f38: jal 0x55eb00
    a0 = s0;                                                    // 0x005f8f3c: move $a0, $s0
    goto label_0x5f8f50;                                        // 0x005f8f40: b 0x5f8f50
    /* nop */                                                   // 0x005f8f44: nop 
label_0x5f8f48:
    func_005ff150();  // 5ff150                                 // 0x005f8f48: jal 0x5ff150
    a0 = s0;                                                    // 0x005f8f4c: move $a0, $s0
label_0x5f8f50:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f8f50: ld $ra, 0x10($sp)
label_0x5f8f54:
    s0 = *(vec128_t*)(sp);                                      // 0x005f8f54: lq $s0, 0($sp)
    return;                                                     // 0x005f8f58: jr $ra
    sp = sp + 0x20;                                             // 0x005f8f5c: addiu $sp, $sp, 0x20
}