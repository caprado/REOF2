void func_0017fc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017fc90: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017fc94: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017fc98: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017fc9c: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0017fca0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0017fca4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017fca8: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0017fcac: jal 0x11d320
    s0 = a2;                                                    // 0x0017fcb0: move $s0, $a2
    /* VU0: vsub.xyzw $vf4, $vf0, $vf0 */                       // 0x0017fcb4: vsub.xyzw $vf4, $vf0, $vf0
    v1 = 0x4580 << 16;                                          // 0x0017fcb8: lui $v1, 0x4580
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0017fcbc: dsll $v1, $v1, 0x10
    v1 = v1 | 0x4580;                                           // 0x0017fcc0: ori $v1, $v1, 0x4580
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0017fcc4: dsll $v1, $v1, 0x10
    VPU_VF6 = *(vec128_t*)(s2);  // Load 128-bit vector         // 0x0017fcc8: lqc2 $vf6, 0($s2)
    VPU_VF8 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017fccc: lqc2 $vf8, 0($s1)
    VPU_VF9 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017fcd0: lqc2 $vf9, 0($s0)
    VPU_VF7 = v1;  // 128-bit move to VU0                       // 0x0017fcd4: qmtc2 $v1, $vf7
    VPU_VI16 = 0;                                               // 0x0017fcd8: ctc2 $zero, $vi16
    /* VU0: vsub.xyw $vf5, $vf6, $vf4 */                        // 0x0017fcdc: vsub.xyw $vf5, $vf6, $vf4
    /* VU0: vsub.xy $vf5, $vf7, $vf6 */                         // 0x0017fce0: vsub.xy $vf5, $vf7, $vf6
    /* VU0: vsub.xyw $vf5, $vf8, $vf4 */                        // 0x0017fce4: vsub.xyw $vf5, $vf8, $vf4
    /* VU0: vsub.xy $vf5, $vf7, $vf8 */                         // 0x0017fce8: vsub.xy $vf5, $vf7, $vf8
    /* VU0: vsub.xyw $vf5, $vf9, $vf4 */                        // 0x0017fcec: vsub.xyw $vf5, $vf9, $vf4
    /* VU0: vsub.xy $vf5, $vf7, $vf9 */                         // 0x0017fcf0: vsub.xy $vf5, $vf7, $vf9
    /* VU0: vnop  */                                            // 0x0017fcf4: vnop 
    /* VU0: vnop  */                                            // 0x0017fcf8: vnop 
    /* VU0: vnop  */                                            // 0x0017fcfc: vnop 
    /* VU0: vnop  */                                            // 0x0017fd00: vnop 
    /* VU0: vnop  */                                            // 0x0017fd04: vnop 
    v1 = VPU_VI16;                                              // 0x0017fd08: cfc2 $v1, $vi16
    v1 = v1 & 0xc0;                                             // 0x0017fd0c: andi $v1, $v1, 0xc0
    if (v0 == 0) goto label_0x17fd20;                           // 0x0017fd10: beqz $v0, 0x17fd20
    s0 = v1;                                                    // 0x0017fd14: move $s0, $v1
    func_0011d378();  // 11d378                                 // 0x0017fd18: jal 0x11d378
    /* nop */                                                   // 0x0017fd1c: nop 
label_0x17fd20:
    v0 = s0;                                                    // 0x0017fd20: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017fd24: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017fd28: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017fd2c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fd30: ld $s0, 0($sp)
    return;                                                     // 0x0017fd34: jr $ra
    sp = sp + 0x40;                                             // 0x0017fd38: addiu $sp, $sp, 0x40
}