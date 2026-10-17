void func_006a6e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a6e00: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x006a6e04: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a6e08: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006a6e0c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006a6e10: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006a6e14: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006a6e18: sb $v1, 0x32($a0)
    a1 = 2;                                                     // 0x006a6e1c: addiu $a1, $zero, 2
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a6e20: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x006a6e24: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a6e28: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a6e2c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a6ecc;                          // 0x006a6e30: beq $v1, $a1, 0x6a6ecc
    s0 = a0;                                                    // 0x006a6e34: move $s0, $a0
    a2 = 1;                                                     // 0x006a6e38: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x6a6e7c;                          // 0x006a6e3c: beq $v1, $a2, 0x6a6e7c
    /* nop */                                                   // 0x006a6e40: nop 
    if (v1 == 0) goto label_0x6a6e54;                           // 0x006a6e44: beqz $v1, 0x6a6e54
    /* nop */                                                   // 0x006a6e48: nop 
    goto label_0x6a6f04;                                        // 0x006a6e4c: b 0x6a6f04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6e50: ld $ra, 0x10($sp)
label_0x6a6e54:
    v1 = v1 + 1;                                                // 0x006a6e54: addiu $v1, $v1, 1
    v0 = 0x4240 << 16;                                          // 0x006a6e58: lui $v0, 0x4240
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a6e5c: sb $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6e60: mtc1 $v0, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6e64: jal 0x6aa920
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x006a6e68: sb $a2, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a6e6c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6e70: move $a0, $s0
    goto label_0x6a6f00;                                        // 0x006a6e74: b 0x6a6f00
    /* nop */                                                   // 0x006a6e78: nop 
label_0x6a6e7c:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a6e7c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a6e80: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a6e84: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a6e88: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a6e8c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a6f00;                            // 0x006a6e90: bgtz $v1, 0x6a6f00
    a1 = 0xfa;                                                  // 0x006a6e94: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006a6e98: jal 0x612150
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006a6e9c: sh $zero, 0xe($s0)
    if (v0 == 0) goto label_0x6a6f00;                           // 0x006a6ea0: beqz $v0, 0x6a6f00
    /* nop */                                                   // 0x006a6ea4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a6ea8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006a6eac: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a6eb0: sb $v1, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x006a6eb4: lbu $a0, 0xbc9($s0)
    v1 = a0 << 2;                                               // 0x006a6eb8: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x006a6ebc: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006a6ec0: sll $v1, $v1, 1
    goto label_0x6a6f00;                                        // 0x006a6ec4: b 0x6a6f00
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a6ec8: sh $v1, 0xe($s0)
label_0x6a6ecc:
    v0 = 0x3f80 << 16;                                          // 0x006a6ecc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6ed0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a6ed4: jal 0x55eb00
    /* nop */                                                   // 0x006a6ed8: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a6edc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a6ee0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a6ee4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a6ee8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a6eec: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a6f00;                            // 0x006a6ef0: bgtz $v1, 0x6a6f00
    a0 = s0;                                                    // 0x006a6ef4: move $a0, $s0
    func_006a9cf0();  // 6a9cf0                                 // 0x006a6ef8: jal 0x6a9cf0
    /* nop */                                                   // 0x006a6efc: nop 
label_0x6a6f00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6f00: ld $ra, 0x10($sp)
label_0x6a6f04:
    s0 = *(vec128_t*)(sp);                                      // 0x006a6f04: lq $s0, 0($sp)
    return;                                                     // 0x006a6f08: jr $ra
    sp = sp + 0x20;                                             // 0x006a6f0c: addiu $sp, $sp, 0x20
}