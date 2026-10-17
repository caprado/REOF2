void func_005e7db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7db0: addiu $sp, $sp, -0x20
    v0 = 0xf;                                                   // 0x005e7db4: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7db8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e7dbc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e7dc0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e7dc4: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x005e7dc8: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x005e7dcc: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e7dd0: sb $v1, 0x32($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7dd4: mtc1 $v0, $f12
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7dd8: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005e7ddc: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x005e7de0: jal 0x55eb00
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005e7de4: sw $v0, 0xcb0($a0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e7de8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e7dec: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e7df0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e7df4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e7df8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e7e08;                            // 0x005e7dfc: bgtz $v1, 0x5e7e08
    v1 = 3;                                                     // 0x005e7e00: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7e04: sb $v1, 0xa($s0)
label_0x5e7e08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7e08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e7e0c: lq $s0, 0($sp)
    return;                                                     // 0x005e7e10: jr $ra
    sp = sp + 0x20;                                             // 0x005e7e14: addiu $sp, $sp, 0x20
}