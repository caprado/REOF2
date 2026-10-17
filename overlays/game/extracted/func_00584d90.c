void func_00584d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00584d90: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00584d94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584d98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584d9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00584da0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x584dd8;                          // 0x00584da4: beq $a1, $v1, 0x584dd8
    s0 = a0;                                                    // 0x00584da8: move $s0, $a0
    if (a1 == 0) goto label_0x584dbc;                           // 0x00584dac: beqz $a1, 0x584dbc
    /* nop */                                                   // 0x00584db0: nop 
    goto label_0x584e04;                                        // 0x00584db4: b 0x584e04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584db8: ld $ra, 0x10($sp)
label_0x584dbc:
    v0 = a1 + 1;                                                // 0x00584dbc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584dc0: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x00584dc4: addiu $a1, $zero, 0xf
    func_005855f0();  // 5855f0                                 // 0x00584dc8: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584dcc: sb $v0, 0xa($s0)
    goto label_0x584e00;                                        // 0x00584dd0: b 0x584e00
    /* nop */                                                   // 0x00584dd4: nop 
label_0x584dd8:
    v0 = 0x3f80 << 16;                                          // 0x00584dd8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584ddc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584de0: jal 0x55eb00
    /* nop */                                                   // 0x00584de4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00584de8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584dec: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x584e00;                           // 0x00584df0: blez $v1, 0x584e00
    a0 = s0;                                                    // 0x00584df4: move $a0, $s0
    func_00585240();  // 585240                                 // 0x00584df8: jal 0x585240
    /* nop */                                                   // 0x00584dfc: nop 
label_0x584e00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584e00: ld $ra, 0x10($sp)
label_0x584e04:
    s0 = *(vec128_t*)(sp);                                      // 0x00584e04: lq $s0, 0($sp)
    return;                                                     // 0x00584e08: jr $ra
    sp = sp + 0x20;                                             // 0x00584e0c: addiu $sp, $sp, 0x20
}