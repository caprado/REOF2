void func_0017fc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017fc10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017fc14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0017fc18: sd $ra, 0x10($sp)
    func_0011d320();  // 11d320                                 // 0x0017fc1c: jal 0x11d320
    s0 = a0;                                                    // 0x0017fc20: move $s0, $a0
    /* VU0: vsub.xyzw $vf4, $vf0, $vf0 */                       // 0x0017fc24: vsub.xyzw $vf4, $vf0, $vf0
    v1 = 0x4580 << 16;                                          // 0x0017fc28: lui $v1, 0x4580
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0017fc2c: dsll $v1, $v1, 0x10
    v1 = v1 | 0x4580;                                           // 0x0017fc30: ori $v1, $v1, 0x4580
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0017fc34: dsll $v1, $v1, 0x10
    VPU_VF7 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017fc38: lqc2 $vf7, 0($s0)
    VPU_VF6 = v1;  // 128-bit move to VU0                       // 0x0017fc3c: qmtc2 $v1, $vf6
    VPU_VI16 = 0;                                               // 0x0017fc40: ctc2 $zero, $vi16
    /* VU0: vsub.xyw $vf5, $vf7, $vf4 */                        // 0x0017fc44: vsub.xyw $vf5, $vf7, $vf4
    /* VU0: vsub.xy $vf5, $vf6, $vf7 */                         // 0x0017fc48: vsub.xy $vf5, $vf6, $vf7
    /* VU0: vnop  */                                            // 0x0017fc4c: vnop 
    /* VU0: vnop  */                                            // 0x0017fc50: vnop 
    /* VU0: vnop  */                                            // 0x0017fc54: vnop 
    /* VU0: vnop  */                                            // 0x0017fc58: vnop 
    /* VU0: vnop  */                                            // 0x0017fc5c: vnop 
    v1 = VPU_VI16;                                              // 0x0017fc60: cfc2 $v1, $vi16
    v1 = v1 & 0xc0;                                             // 0x0017fc64: andi $v1, $v1, 0xc0
    if (v0 == 0) goto label_0x17fc78;                           // 0x0017fc68: beqz $v0, 0x17fc78
    s0 = v1;                                                    // 0x0017fc6c: move $s0, $v1
    func_0011d378();  // 11d378                                 // 0x0017fc70: jal 0x11d378
    /* nop */                                                   // 0x0017fc74: nop 
label_0x17fc78:
    v0 = s0;                                                    // 0x0017fc78: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017fc7c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fc80: ld $s0, 0($sp)
    return;                                                     // 0x0017fc84: jr $ra
    sp = sp + 0x20;                                             // 0x0017fc88: addiu $sp, $sp, 0x20
}