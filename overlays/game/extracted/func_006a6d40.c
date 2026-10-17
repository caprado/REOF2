void func_006a6d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a6d40: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006a6d44: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a6d48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a6d4c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a6d50: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a6db0;                          // 0x006a6d54: beq $a1, $v1, 0x6a6db0
    s0 = a0;                                                    // 0x006a6d58: move $s0, $a0
    if (a1 == 0) goto label_0x6a6d6c;                           // 0x006a6d5c: beqz $a1, 0x6a6d6c
    /* nop */                                                   // 0x006a6d60: nop 
    goto label_0x6a6df4;                                        // 0x006a6d64: b 0x6a6df4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6d68: ld $ra, 0x10($sp)
label_0x6a6d6c:
    v0 = a1 + 1;                                                // 0x006a6d6c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6d70: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006a6d74: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6a6d8c;                           // 0x006a6d78: beqz $v0, 0x6a6d8c
    v0 = -0x100;                                                // 0x006a6d7c: addiu $v0, $zero, -0x100
    v0 = 0x100;                                                 // 0x006a6d80: addiu $v0, $zero, 0x100
    goto label_0x6a6d90;                                        // 0x006a6d84: b 0x6a6d90
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006a6d88: sh $v0, 0x9a($s0)
label_0x6a6d8c:
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006a6d8c: sh $v0, 0x9a($s0)
label_0x6a6d90:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6d90: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a6d94: move $a0, $s0
    func_006aa920();  // 6aa920                                 // 0x006a6d98: jal 0x6aa920
    a1 = 1;                                                     // 0x006a6d9c: addiu $a1, $zero, 1
    func_0055efb0();  // 55efb0                                 // 0x006a6da0: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6da4: move $a0, $s0
    goto label_0x6a6df0;                                        // 0x006a6da8: b 0x6a6df0
    /* nop */                                                   // 0x006a6dac: nop 
label_0x6a6db0:
    v0 = 0x3f80 << 16;                                          // 0x006a6db0: lui $v0, 0x3f80
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006a6db4: lh $v1, 0x92($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6db8: mtc1 $v0, $f12
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006a6dbc: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x006a6dc0: addu $v0, $v1, $v0
    func_0055eb00();  // 55eb00                                 // 0x006a6dc4: jal 0x55eb00
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006a6dc8: sh $v0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a6dcc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a6dd0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a6dd4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a6dd8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a6ddc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a6df0;                            // 0x006a6de0: bgtz $v1, 0x6a6df0
    a0 = s0;                                                    // 0x006a6de4: move $a0, $s0
    func_006a9cf0();  // 6a9cf0                                 // 0x006a6de8: jal 0x6a9cf0
    /* nop */                                                   // 0x006a6dec: nop 
label_0x6a6df0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6df0: ld $ra, 0x10($sp)
label_0x6a6df4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a6df4: lq $s0, 0($sp)
    return;                                                     // 0x006a6df8: jr $ra
    sp = sp + 0x20;                                             // 0x006a6dfc: addiu $sp, $sp, 0x20
}