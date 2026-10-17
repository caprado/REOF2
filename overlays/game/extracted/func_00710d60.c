void func_00710d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00710d60: mtc1 $a0, $f0
    sp = sp + -0x60;                                            // 0x00710d64: addiu $sp, $sp, -0x60
    FPU_F13 = FPU_F12;                                          // 0x00710d68: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00710d6c: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00710d70: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00710d74: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00710d78: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00710d7c: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00710d80: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x00710d84: move $s1, $a3
    s0 = a1;                                                    // 0x00710d88: move $s0, $a1
    a1 = 0;                                                     // 0x00710d8c: move $a1, $zero
    func_00545580();  // 545580                                 // 0x00710d90: jal 0x545580
    a0 = s0;                                                    // 0x00710d94: move $a0, $s0
    if (v0 == 0) goto label_0x710e00;                           // 0x00710d98: beqz $v0, 0x710e00
    /* nop */                                                   // 0x00710d9c: nop 
    v0 = 0x75 << 16;                                            // 0x00710da0: lui $v0, 0x75
    t0 = sp + 0x40;                                             // 0x00710da4: addiu $t0, $sp, 0x40
    v0 = 0x00750ae0;  // v0 + 0xae0                             // 0x00710da8: addiu $v0, $v0, 0xae0
    v1 = s1 << 2;                                               // 0x00710dac: sll $v1, $s1, 2
    t1 = g_00750ae0;  // Global at 0x00750ae0                   // 0x00710db0: lq $t1, 0($v0)
    a2 = sp + 0x50;                                             // 0x00710db4: addiu $a2, $sp, 0x50
    a0 = s2;                                                    // 0x00710db8: move $a0, $s2
    a1 = 0;                                                     // 0x00710dbc: move $a1, $zero
    a3 = 0;                                                     // 0x00710dc0: move $a3, $zero
    v0 = 0x3f80 << 16;                                          // 0x00710dc4: lui $v0, 0x3f80
    *(vec128_t*)(t0) = t1;                                      // 0x00710dc8: sq $t1, 0($t0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00710dcc: mtc1 $v0, $f12
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00710dd0: lw $v0, 0x34($s0)
    v0 = v1 + v0;                                               // 0x00710dd4: addu $v0, $v1, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00710dd8: lw $v0, 0x820($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x00710ddc: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00710de0: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00710de4: lwc1 $f0, 0x38($v0)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x00710de8: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x00710dec: swc1 $f1, 4($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x00710df0: swc1 $f0, 8($a2)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00710df4: lwc1 $f0, 0x3c($s0)
    func_005b2850();  // 5b2850                                 // 0x00710df8: jal 0x5b2850
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x00710dfc: swc1 $f0, 0x54($sp)
label_0x710e00:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00710e00: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00710e04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00710e08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00710e0c: lq $s0, 0($sp)
    return;                                                     // 0x00710e10: jr $ra
    sp = sp + 0x60;                                             // 0x00710e14: addiu $sp, $sp, 0x60
}