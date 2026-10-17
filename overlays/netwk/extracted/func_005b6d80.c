void func_005b6d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b6d80: addiu $sp, $sp, -0x30
    v1 = 0x69 << 16;                                            // 0x005b6d84: lui $v1, 0x69
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b6d88: sd $ra, 0x20($sp)
    v1 = 0x00696e01;  // v1 + 0x6e01                            // 0x005b6d8c: addiu $v1, $v1, 0x6e01
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b6d90: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b6d94: sq $s0, 0($sp)
    s0 = a0 << 8;                                               // 0x005b6d98: sll $s0, $a0, 8
    a0 = s0 + a0;                                               // 0x005b6d9c: addu $a0, $s0, $a0
    v1 = v1 + a0;                                               // 0x005b6da0: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005b6da4: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x5b6e08;                           // 0x005b6da8: beqz $v1, 0x5b6e08
    v1 = 0x6a << 16;                                            // 0x005b6dac: lui $v1, 0x6a
    v0 = 0x69 << 16;                                            // 0x005b6db0: lui $v0, 0x69
    v1 = 0x006a7000;  // v1 + 0x7000                            // 0x005b6db4: addiu $v1, $v1, 0x7000
    v0 = 0x00696e00;  // v0 + 0x6e00                            // 0x005b6db8: addiu $v0, $v0, 0x6e00
    v0 = v0 + a0;                                               // 0x005b6dbc: addu $v0, $v0, $a0
    s1 = v1 + s0;                                               // 0x005b6dc0: addu $s1, $v1, $s0
    a1 = v0 + 1;                                                // 0x005b6dc4: addiu $a1, $v0, 1
    func_0010ac68();  // 10ac68                                 // 0x005b6dc8: jal 0x10ac68
    a0 = s1;                                                    // 0x005b6dcc: move $a0, $s1
    v0 = 0x6a << 16;                                            // 0x005b6dd0: lui $v0, 0x6a
    v0 = 0x006a7000;  // v0 + 0x7000                            // 0x005b6dd4: addiu $v0, $v0, 0x7000
    func_0010ae00();  // 10ae00                                 // 0x005b6dd8: jal 0x10ae00
    a0 = v0 + s0;                                               // 0x005b6ddc: addu $a0, $v0, $s0
    at = ((unsigned)v0 < (unsigned)0xb) ? 1 : 0;                // 0x005b6de0: sltiu $at, $v0, 0xb
    if (at != 0) goto label_0x5b6e08;                           // 0x005b6de4: bnez $at, 0x5b6e08
    a1 = 0x60 << 16;                                            // 0x005b6de8: lui $a1, 0x60
    a0 = s1 + 0xa;                                              // 0x005b6dec: addiu $a0, $s1, 0xa
    func_0010ac68();  // 10ac68                                 // 0x005b6df0: jal 0x10ac68
    a1 = 0x005f9408;  // a1 + -0x6bf8                           // 0x005b6df4: addiu $a1, $a1, -0x6bf8
    v1 = 0x6a << 16;                                            // 0x005b6df8: lui $v1, 0x6a
    v1 = 0x006a700d;  // v1 + 0x700d                            // 0x005b6dfc: addiu $v1, $v1, 0x700d
    v1 = v1 + s0;                                               // 0x005b6e00: addu $v1, $v1, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x005b6e04: sb $zero, 0($v1)
label_0x5b6e08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b6e08: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b6e0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b6e10: lq $s0, 0($sp)
    return;                                                     // 0x005b6e14: jr $ra
    sp = sp + 0x30;                                             // 0x005b6e18: addiu $sp, $sp, 0x30
}