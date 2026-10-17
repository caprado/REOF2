void func_005ea9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ea9d0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005ea9d4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ea9d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ea9dc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005ea9e0: sb $zero, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ea9e4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5eaa2c;                          // 0x005ea9e8: beq $a1, $v1, 0x5eaa2c
    s0 = a0;                                                    // 0x005ea9ec: move $s0, $a0
    if (a1 == 0) goto label_0x5eaa00;                           // 0x005ea9f0: beqz $a1, 0x5eaa00
    /* nop */                                                   // 0x005ea9f4: nop 
    goto label_0x5eaabc;                                        // 0x005ea9f8: b 0x5eaabc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea9fc: ld $ra, 0x10($sp)
label_0x5eaa00:
    v0 = a1 + 1;                                                // 0x005eaa00: addiu $v0, $a1, 1
    a1 = 0;                                                     // 0x005eaa04: move $a1, $zero
    func_005f0c30();  // 5f0c30                                 // 0x005eaa08: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eaa0c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005eaa10: jal 0x55efb0
    a0 = s0;                                                    // 0x005eaa14: move $a0, $s0
    a0 = s0;                                                    // 0x005eaa18: move $a0, $s0
    func_005f0850();  // 5f0850                                 // 0x005eaa1c: jal 0x5f0850
    a1 = 0;                                                     // 0x005eaa20: move $a1, $zero
    goto label_0x5eaab8;                                        // 0x005eaa24: b 0x5eaab8
    /* nop */                                                   // 0x005eaa28: nop 
label_0x5eaa2c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005eaa2c: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x5eaa58;                           // 0x005eaa30: beqz $v0, 0x5eaa58
    /* nop */                                                   // 0x005eaa34: nop 
    v0 = v0 + -1;                                               // 0x005eaa38: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005eaa3c: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005eaa40: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005eaa44: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5eaa78;                            // 0x005eaa48: bgtz $v0, 0x5eaa78
    /* nop */                                                   // 0x005eaa4c: nop 
    goto label_0x5eaa78;                                        // 0x005eaa50: b 0x5eaa78
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005eaa54: sh $zero, 0xc($s0)
label_0x5eaa58:
    func_005f1230();  // 5f1230                                 // 0x005eaa58: jal 0x5f1230
    /* nop */                                                   // 0x005eaa5c: nop 
    if (v0 == 0) goto label_0x5eaa78;                           // 0x005eaa60: beqz $v0, 0x5eaa78
    a0 = s0;                                                    // 0x005eaa64: move $a0, $s0
    func_005f0850();  // 5f0850                                 // 0x005eaa68: jal 0x5f0850
    a1 = 0;                                                     // 0x005eaa6c: move $a1, $zero
    goto label_0x5eaab8;                                        // 0x005eaa70: b 0x5eaab8
    /* nop */                                                   // 0x005eaa74: nop 
label_0x5eaa78:
    v0 = 0x3f80 << 16;                                          // 0x005eaa78: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eaa7c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eaa80: jal 0x55eb00
    a0 = s0;                                                    // 0x005eaa84: move $a0, $s0
    a0 = s0;                                                    // 0x005eaa88: move $a0, $s0
    func_005f0850();  // 5f0850                                 // 0x005eaa8c: jal 0x5f0850
    a1 = 1;                                                     // 0x005eaa90: addiu $a1, $zero, 1
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005eaa94: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005eaa98: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005eaa9c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005eaaa0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005eaaa4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5eaab8;                            // 0x005eaaa8: bgtz $v1, 0x5eaab8
    a0 = s0;                                                    // 0x005eaaac: move $a0, $s0
    func_005f06e0();  // 5f06e0                                 // 0x005eaab0: jal 0x5f06e0
    /* nop */                                                   // 0x005eaab4: nop 
label_0x5eaab8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eaab8: ld $ra, 0x10($sp)
label_0x5eaabc:
    s0 = *(vec128_t*)(sp);                                      // 0x005eaabc: lq $s0, 0($sp)
    return;                                                     // 0x005eaac0: jr $ra
    sp = sp + 0x20;                                             // 0x005eaac4: addiu $sp, $sp, 0x20
}