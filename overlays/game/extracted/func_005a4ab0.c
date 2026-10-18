/** @category game/entity @status complete @author caprado */
void func_005a4ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a4ab0: addiu $sp, $sp, -0x30
    v1 = (int64_t)a1 << 0x30;                                   // 0x005a4ab4: dsll32 $v1, $a1, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a4ab8: sd $ra, 0x20($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a4abc: dsra32 $v1, $v1, 0x10
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a4ac0: sq $s0, 0x10($sp)
    v0 = 0x2015;                                                // 0x005a4ac4: addiu $v0, $zero, 0x2015
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a4ac8: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x005a4acc: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a4ad0: swc1 $f20, 0($sp)
    FPU_F21 = FPU_F12;                                          // 0x005a4ad4: mov.s $f21, $f12
    if (v1 == v0) goto label_0x5a4ba8;                          // 0x005a4ad8: beq $v1, $v0, 0x5a4ba8
    FPU_F20 = FPU_F13;                                          // 0x005a4adc: mov.s $f20, $f13
    v0 = 0x2014;                                                // 0x005a4ae0: addiu $v0, $zero, 0x2014
    if (v1 == v0) goto label_0x5a4ba8;                          // 0x005a4ae4: beq $v1, $v0, 0x5a4ba8
    /* nop */                                                   // 0x005a4ae8: nop 
    v0 = 0x2013;                                                // 0x005a4aec: addiu $v0, $zero, 0x2013
    if (v1 == v0) goto label_0x5a4ba8;                          // 0x005a4af0: beq $v1, $v0, 0x5a4ba8
    /* nop */                                                   // 0x005a4af4: nop 
    v0 = 0x2012;                                                // 0x005a4af8: addiu $v0, $zero, 0x2012
    if (v1 == v0) goto label_0x5a4ba8;                          // 0x005a4afc: beq $v1, $v0, 0x5a4ba8
    /* nop */                                                   // 0x005a4b00: nop 
    v0 = 0x2011;                                                // 0x005a4b04: addiu $v0, $zero, 0x2011
    if (v1 == v0) goto label_0x5a4ba8;                          // 0x005a4b08: beq $v1, $v0, 0x5a4ba8
    /* nop */                                                   // 0x005a4b0c: nop 
    v0 = 0x2010;                                                // 0x005a4b10: addiu $v0, $zero, 0x2010
    if (v1 == v0) goto label_0x5a4ba8;                          // 0x005a4b14: beq $v1, $v0, 0x5a4ba8
    /* nop */                                                   // 0x005a4b18: nop 
    v0 = 0x2005;                                                // 0x005a4b1c: addiu $v0, $zero, 0x2005
    if (v1 == v0) goto label_0x5a4ba8;                          // 0x005a4b20: beq $v1, $v0, 0x5a4ba8
    /* nop */                                                   // 0x005a4b24: nop 
    v0 = 0x2003;                                                // 0x005a4b28: addiu $v0, $zero, 0x2003
    if (v1 == v0) goto label_0x5a4ba8;                          // 0x005a4b2c: beq $v1, $v0, 0x5a4ba8
    /* nop */                                                   // 0x005a4b30: nop 
    v0 = 0x2051;                                                // 0x005a4b34: addiu $v0, $zero, 0x2051
    if (v1 == v0) goto label_0x5a4b60;                          // 0x005a4b38: beq $v1, $v0, 0x5a4b60
    /* nop */                                                   // 0x005a4b3c: nop 
    v0 = 0x2002;                                                // 0x005a4b40: addiu $v0, $zero, 0x2002
    if (v1 == v0) goto label_0x5a4b60;                          // 0x005a4b44: beq $v1, $v0, 0x5a4b60
    /* nop */                                                   // 0x005a4b48: nop 
    v0 = 0x2050;                                                // 0x005a4b4c: addiu $v0, $zero, 0x2050
    if (v1 == v0) goto label_0x5a4b60;                          // 0x005a4b50: beq $v1, $v0, 0x5a4b60
    /* nop */                                                   // 0x005a4b54: nop 
    goto label_0x5a4bd8;                                        // 0x005a4b58: b 0x5a4bd8
    v0 = 0;                                                     // 0x005a4b5c: move $v0, $zero
label_0x5a4b60:
    at = 0x72 << 16;                                            // 0x005a4b60: lui $at, 0x72
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x005a4b64: lhu $v1, 0x1f2($s0)
    v0 = g_0071defe;  // Global at 0x0071defe                   // 0x005a4b68: lhu $v0, -0x2102($at)
    if (v1 == v0) goto label_0x5a4ba0;                          // 0x005a4b6c: beq $v1, $v0, 0x5a4ba0
    v0 = 1;                                                     // 0x005a4b70: addiu $v0, $zero, 1
    func_0055eff0();  // 55eff0                                 // 0x005a4b74: jal 0x55eff0
    a0 = s0;                                                    // 0x005a4b78: move $a0, $s0
    v0 = 0x4000 << 16;                                          // 0x005a4b7c: lui $v0, 0x4000
    a1 = 0x72 << 16;                                            // 0x005a4b80: lui $a1, 0x72
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a4b84: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x005a4b88: move $a0, $s0
    FPU_F12 = FPU_F21;                                          // 0x005a4b8c: mov.s $f12, $f21
    a1 = 0x0071def8;  // a1 + -0x2108                           // 0x005a4b90: addiu $a1, $a1, -0x2108
    func_005a4ff0();  // 5a4ff0                                 // 0x005a4b94: jal 0x5a4ff0
    FPU_F13 = FPU_F0 * FPU_F20;                                 // 0x005a4b98: mul.s $f13, $f0, $f20
    v0 = 1;                                                     // 0x005a4b9c: addiu $v0, $zero, 1
label_0x5a4ba0:
    goto label_0x5a4bdc;                                        // 0x005a4ba0: b 0x5a4bdc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a4ba4: ld $ra, 0x20($sp)
label_0x5a4ba8:
    at = 0x72 << 16;                                            // 0x005a4ba8: lui $at, 0x72
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x005a4bac: lhu $v1, 0x1f2($s0)
    v0 = g_0071df06;  // Global at 0x0071df06                   // 0x005a4bb0: lhu $v0, -0x20fa($at)
    if (v1 == v0) goto label_0x5a4bd8;                          // 0x005a4bb4: beq $v1, $v0, 0x5a4bd8
    v0 = 1;                                                     // 0x005a4bb8: addiu $v0, $zero, 1
    a1 = 0x72 << 16;                                            // 0x005a4bbc: lui $a1, 0x72
    a0 = s0;                                                    // 0x005a4bc0: move $a0, $s0
    FPU_F12 = FPU_F21;                                          // 0x005a4bc4: mov.s $f12, $f21
    a1 = 0x0071df00;  // a1 + -0x2100                           // 0x005a4bc8: addiu $a1, $a1, -0x2100
    func_005a4ff0();  // 5a4ff0                                 // 0x005a4bcc: jal 0x5a4ff0
    FPU_F13 = FPU_F20;                                          // 0x005a4bd0: mov.s $f13, $f20
    v0 = 1;                                                     // 0x005a4bd4: addiu $v0, $zero, 1
label_0x5a4bd8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a4bd8: ld $ra, 0x20($sp)
label_0x5a4bdc:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a4bdc: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4be0: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a4be4: lwc1 $f20, 0($sp)
    return;                                                     // 0x005a4be8: jr $ra
    sp = sp + 0x30;                                             // 0x005a4bec: addiu $sp, $sp, 0x30
}