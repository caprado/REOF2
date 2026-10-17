void func_0071da18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1b0;                                           // 0x0071da18: addiu $sp, $sp, -0x1b0
    *(uint64_t*)((sp) + 0x160) = s0;                            // 0x0071da1c: sd $s0, 0x160($sp)
    s0 = a0;                                                    // 0x0071da20: move $s0, $a0
    *(uint64_t*)((sp) + 0x168) = s1;                            // 0x0071da24: sd $s1, 0x168($sp)
    *(uint64_t*)((sp) + 0x170) = s2;                            // 0x0071da28: sd $s2, 0x170($sp)
    *(uint64_t*)((sp) + 0x178) = s3;                            // 0x0071da2c: sd $s3, 0x178($sp)
    *(uint64_t*)((sp) + 0x180) = s4;                            // 0x0071da30: sd $s4, 0x180($sp)
    *(uint64_t*)((sp) + 0x188) = s5;                            // 0x0071da34: sd $s5, 0x188($sp)
    *(uint64_t*)((sp) + 0x190) = ra;                            // 0x0071da38: sd $ra, 0x190($sp)
    *(float*)((sp) + 0x1a8) = FPU_F22;  // Store float          // 0x0071da3c: swc1 $f22, 0x1a8($sp)
    *(float*)((sp) + 0x1a0) = FPU_F21;  // Store float          // 0x0071da40: swc1 $f21, 0x1a0($sp)
    *(float*)((sp) + 0x198) = FPU_F20;  // Store float          // 0x0071da44: swc1 $f20, 0x198($sp)
    v1 = 0x72 << 16;                                            // 0x0071da48: lui $v1, 0x72
    v1 = 0x0071da94;  // v1 + -0x256c                           // 0x0071da4c: addiu $v1, $v1, -0x256c
    v0 = g_0071da94;  // Global at 0x0071da94                   // 0x0071da50: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71da74;                           // 0x0071da54: bnez $v0, 0x71da74
    /* nop */                                                   // 0x0071da58: nop 
    a0 = 0x72 << 16;                                            // 0x0071da5c: lui $a0, 0x72
    a0 = 0x0071daa8;  // a0 + -0x2558                           // 0x0071da60: addiu $a0, $a0, -0x2558
    a3 = g_0071da9c;  // Global at 0x0071da9c                   // 0x0071da64: lw $a3, 8($v1)
    a1 = g_0071daa0;  // Global at 0x0071daa0                   // 0x0071da68: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071da6c: jal 0x714f00
    a2 = g_0071da98;  // Global at 0x0071da98                   // 0x0071da70: lw $a2, 4($v1)
label_0x71da74:
    goto label_0x71daa8;                                        // 0x0071da74: b 0x71daa8
    /* nop */                                                   // 0x0071da78: nop 
    s2 = *(int16_t*)((t5) + 0x5d93);                            // 0x0071da7c: lh $s2, 0x5d93($t5)
    *(uint8_t*)((t6) + 0x74c1) = s0;                            // 0x0071da80: sb $s0, 0x74c1($t6)
    t2 = sp + -0x6008;                                          // 0x0071da84: addiu $t2, $sp, -0x6008
    func_0329c75c();  // 329c75c                                // 0x0071da88: jal 0x329c75c
    func_01923814();  // 1923814                                // 0x0071da8c: jal 0x1923814
    func_03b05784();  // 3b05784                                // 0x0071da90: jal 0x3b05784
    /* nop */                                                   // 0x0071da94: nop 
    /* swr $s1, -0x11cd($t5) */                                 // 0x0071da98: swr $s1, -0x11cd($t5)
    VPU_VF1 = *(vec128_t*)0xffffe34c;  // Load 128-bit vector   // 0x0071da9c: lqc2 $vf1, -0x1cb4($zero)
    /* swr $s1, -0x13e9($t5) */                                 // 0x0071daa0: swr $s1, -0x13e9($t5)
    /* nop */                                                   // 0x0071daa4: nop 
label_0x71daa8:
    v0 = 0x75 << 16;                                            // 0x0071daa8: lui $v0, 0x75
    a2 = 0x0074ae20;  // v0 + -0x51e0                           // 0x0071daac: addiu $a2, $v0, -0x51e0
    if (a0 <= 0) goto label_0x732244;                           // 0x0071dab0: blez $a0, 0x732244
    /* swl $a1, 0x79c3($t0) */                                  // 0x0071dab4: swl $a1, 0x79c3($t0)
    /* ldr $t1, 0x41c3($zero) */                                // 0x0071dab8: ldr $t1, 0x41c3($zero)
    t1 = *(int32_t*)0x71c1;                                     // 0x0071dabc: lw $t1, 0x71c1($zero)
    /* .word 0xea285153 (not an instruction) */                 // 0x0071dac0: .word 0xea285153
    func_00a5479c();  // a5479c                                 // 0x0071dac4: jal 0xa5479c
    return func_0e2947bc();  // Tail call                       // 0x0071dac8: j 0xe2947bc
    /* .word 0xe9d2aed7 (not an instruction) */                 // 0x0071dacc: .word 0xe9d2aed7
    t0 = (s1 < 0x5163) ? 1 : 0;                                 // 0x0071dad0: slti $t0, $s1, 0x5163
    a1 = 0x75 << 16;                                            // 0x0071dad4: lui $a1, 0x75
    /* lwl $a1, 0x71c1($t0) */                                  // 0x0071dad8: lwl $a1, 0x71c1($t0)
    a1 = a1 + -0x51e8;                                          // 0x0071dadc: addiu $a1, $a1, -0x51e8
    /* lwl $a1, 0x61c1($t0) */                                  // 0x0071dae0: lwl $a1, 0x61c1($t0)
    func_0071b418();  // 71b418                                 // 0x0071dae4: jal 0x71b418
    *(uint32_t*)((s1) + 0x51e7) = t6;                           // 0x0071dae8: sw $t6, 0x51e7($s1)
    /* .word 0xea2c51c7 (not an instruction) */                 // 0x0071daec: .word 0xea2c51c7
    return func_04158700();  // Tail call                       // 0x0071daf0: j 0x4158700
    /* cache 0x17, -0x5119($a2) */                              // 0x0071daf4: cache 0x17, -0x5119($a2)
    /* swl $s0, 0x51d3($t1) */                                  // 0x0071daf8: swl $s0, 0x51d3($t1)
    if (t0 > 0) goto label_0x732290;                            // 0x0071dafc: bgtz $t0, 0x732290
    /* swl $a1, 0x71c1($t0) */                                  // 0x0071db00: swl $a1, 0x71c1($t0)
    *(uint32_t*)((a3) + -0x5209) = t0;                          // 0x0071db04: sw $t0, -0x5209($a3)
    func_0071be00();  // 71be00                                 // 0x0071db08: jal 0x71be00
    /* cache 0x17, -0x5119($a2) */                              // 0x0071db0c: cache 0x17, -0x5119($a2)
    *(uint32_t*)((t7) + -0x5209) = t0;                          // 0x0071db10: sw $t0, -0x5209($t7)
    t1 = t0 ^ 0x71c3;                                           // 0x0071db14: xori $t1, $t0, 0x71c3
    if (t0 > 0) goto label_0x7322ac;                            // 0x0071db18: bgtz $t0, 0x7322ac
    *(uint32_t*)((a1) + 0x51e7) = t0;                           // 0x0071db1c: sw $t0, 0x51e7($a1)
    /* lwl $a1, 0x61c1($t0) */                                  // 0x0071db20: lwl $a1, 0x61c1($t0)
    *(uint32_t*)((s4) + 0x51e7) = t2;                           // 0x0071db24: sw $t2, 0x51e7($s4)
    a1 = (t0 < 0x11c1) ? 1 : 0;                                 // 0x0071db28: slti $a1, $t0, 0x11c1
    *(uint8_t*)((a1) + 0x51e7) = t0;                            // 0x0071db2c: sb $t0, 0x51e7($a1)
    func_0071c3e8();  // 71c3e8                                 // 0x0071db30: jal 0x71c3e8
    t2 = k1 & t8;                                               // 0x0071db34: and $t2, $k1, $t8
    /* .word 0xe92051c7 (not an instruction) */                 // 0x0071db38: .word 0xe92051c7
    return func_09e14130();  // Tail call                       // 0x0071db3c: j 0x9e14130
    /* swl $gp, 0x51e7($t9) */                                  // 0x0071db40: swl $gp, 0x51e7($t9)
    /* .word 0xcb2d51d7 (not an instruction) */                 // 0x0071db44: .word 0xcb2d51d7
    return func_0415c700();  // Tail call                       // 0x0071db48: j 0x415c700
    a1 = (t0 < 0x79c1) ? 1 : 0;                                 // 0x0071db4c: slti $a1, $t0, 0x79c1
    func_0071d8e0();  // 71d8e0                                 // 0x0071db50: jal 0x71d8e0
    *(uint32_t*)((t9) + 0x51e7) = gp;                           // 0x0071db54: sw $gp, 0x51e7($t9)
    *(uint64_t*)((at) + 0x51ef) = t1;                           // 0x0071db58: sd $t1, 0x51ef($at)
    /* swl $s7, 0x1fff($a2) */                                  // 0x0071db5c: swl $s7, 0x1fff($a2)
    /* lwl $s7, -0x5109($a2) */                                 // 0x0071db60: lwl $s7, -0x5109($a2)
    t0 = (at < -0x1e79) ? 1 : 0;                                // 0x0071db64: slti $t0, $at, -0x1e79
    return func_04172700();  // Tail call                       // 0x0071db68: j 0x4172700
    /* swl $t0, 0x12ff($a1) */                                  // 0x0071db6c: swl $t0, 0x12ff($a1)
    t0 = (at < -0x679) ? 1 : 0;                                 // 0x0071db70: slti $t0, $at, -0x679
    /* swl $a1, -0x2e3d($t0) */                                 // 0x0071db74: swl $a1, -0x2e3d($t0)
    /* swl $t0, 0x1eff($at) */                                  // 0x0071db78: swl $t0, 0x1eff($at)
    t0 = (at < -0xe79) ? 1 : 0;                                 // 0x0071db7c: slti $t0, $at, -0xe79
    /* swr $t0, -0x2e01($t9) */                                 // 0x0071db80: swr $t0, -0x2e01($t9)
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071db84: swl $t0, 0x51c3($t1)
    func_0071a158();  // 71a158                                 // 0x0071db88: jal 0x71a158
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071db8c: swl $t0, 0x51c3($t1)
    t0 = (t9 < 0x5187) ? 1 : 0;                                 // 0x0071db90: slti $t0, $t9, 0x5187
    t0 = (t0 < 0x5185) ? 1 : 0;                                 // 0x0071db94: slti $t0, $t0, 0x5185
    VPU_VF9 = *(vec128_t*)((t0) + 0x71c1);  // Load 128-bit vector  // 0x0071db98: lqc2 $vf9, 0x71c1($t0)
    /* swr $t1, 0x51e5($t1) */                                  // 0x0071db9c: swr $t1, 0x51e5($t1)
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071dba0: swl $t0, 0x51c3($t1)
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071dba4: swl $t0, 0x51c3($t1)
    /* cache 0xb, 0x5185($t9) */                                // 0x0071dba8: cache 0xb, 0x5185($t9)
    /* cache 0xa, 0x5185($at) */                                // 0x0071dbac: cache 0xa, 0x5185($at)
    /* swl $fp, -0xe7b($t0) */                                  // 0x0071dbb0: swl $fp, -0xe7b($t0)
    /* swl $t4, 0x5185($t2) */                                  // 0x0071dbb4: swl $t4, 0x5185($t2)
    /* swl $t0, 0x5987($t9) */                                  // 0x0071dbb8: swl $t0, 0x5987($t9)
    /* swl $t5, 0x5186($t1) */                                  // 0x0071dbbc: swl $t5, 0x5186($t1)
    /* swl $gp, 0x51e9($s1) */                                  // 0x0071dbc0: swl $gp, 0x51e9($s1)
    /* cache 9, 0x5185($t1) */                                  // 0x0071dbc4: cache 9, 0x5185($t1)
    /* swl $t4, 0x5185($t2) */                                  // 0x0071dbc8: swl $t4, 0x5185($t2)
    /* swl $t0, 0x5987($t9) */                                  // 0x0071dbcc: swl $t0, 0x5987($t9)
    *(vec128_t*)((t8) + 0x41c3) = VPU_VF13;  // Store 128-bit vector  // 0x0071dbd0: sqc2 $vf13, 0x41c3($t8)
    /* .word 0xc9c4aed7 (not an instruction) */                 // 0x0071dbd4: .word 0xc9c4aed7
    t0 = (t9 < 0x5163) ? 1 : 0;                                 // 0x0071dbd8: slti $t0, $t9, 0x5163
    /* swl $s7, 0x1fff($a2) */                                  // 0x0071dbdc: swl $s7, 0x1fff($a2)
    /* lwl $s7, -0x5109($a2) */                                 // 0x0071dbe0: lwl $s7, -0x5109($a2)
    t0 = (at < -0x1e79) ? 1 : 0;                                // 0x0071dbe4: slti $t0, $at, -0x1e79
    /* swl $a1, -0x2e3d($t0) */                                 // 0x0071dbe8: swl $a1, -0x2e3d($t0)
    /* swl $t0, 0x12ff($a1) */                                  // 0x0071dbec: swl $t0, 0x12ff($a1)
    t0 = (at < -0x679) ? 1 : 0;                                 // 0x0071dbf0: slti $t0, $at, -0x679
    /* swr $t0, -0x2e01($t9) */                                 // 0x0071dbf4: swr $t0, -0x2e01($t9)
    /* swl $t0, 0x1eff($at) */                                  // 0x0071dbf8: swl $t0, 0x1eff($at)
    t0 = (at < -0xe79) ? 1 : 0;                                 // 0x0071dbfc: slti $t0, $at, -0xe79
    func_0071a158();  // 71a158                                 // 0x0071dc00: jal 0x71a158
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071dc04: swl $t0, 0x51c3($t1)
    t0 = (t9 < 0x5187) ? 1 : 0;                                 // 0x0071dc08: slti $t0, $t9, 0x5187
    t0 = (t0 < 0x5185) ? 1 : 0;                                 // 0x0071dc0c: slti $t0, $t0, 0x5185
    t1 = t0 ^ 0x71c1;                                           // 0x0071dc10: xori $t1, $t0, 0x71c1
    /* swr $t1, 0x51e5($t1) */                                  // 0x0071dc14: swr $t1, 0x51e5($t1)
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071dc18: swl $t0, 0x51c3($t1)
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071dc1c: swl $t0, 0x51c3($t1)
    /* cache 0xb, 0x5185($t9) */                                // 0x0071dc20: cache 0xb, 0x5185($t9)
    /* cache 0xa, 0x5185($at) */                                // 0x0071dc24: cache 0xa, 0x5185($at)
    /* swl $fp, -0xe7b($t0) */                                  // 0x0071dc28: swl $fp, -0xe7b($t0)
    /* swl $t4, 0x5185($t2) */                                  // 0x0071dc2c: swl $t4, 0x5185($t2)
    /* swl $t0, 0x5987($t9) */                                  // 0x0071dc30: swl $t0, 0x5987($t9)
    /* swl $t5, 0x5186($t1) */                                  // 0x0071dc34: swl $t5, 0x5186($t1)
    /* swl $t0, 0x51e9($s5) */                                  // 0x0071dc38: swl $t0, 0x51e9($s5)
    /* cache 9, 0x5185($t1) */                                  // 0x0071dc3c: cache 9, 0x5185($t1)
    /* swl $t4, 0x5185($t2) */                                  // 0x0071dc40: swl $t4, 0x5185($t2)
    /* swl $t0, 0x5987($t9) */                                  // 0x0071dc44: swl $t0, 0x5987($t9)
    *(vec128_t*)((t8) + 0x41c3) = VPU_VF13;  // Store 128-bit vector  // 0x0071dc48: sqc2 $vf13, 0x41c3($t8)
    /* .word 0xc9c4aed7 (not an instruction) */                 // 0x0071dc4c: .word 0xc9c4aed7
    t0 = (t9 < 0x5163) ? 1 : 0;                                 // 0x0071dc50: slti $t0, $t9, 0x5163
    /* swl $s7, 0x1fff($a2) */                                  // 0x0071dc54: swl $s7, 0x1fff($a2)
    /* lwl $s7, -0x5109($a2) */                                 // 0x0071dc58: lwl $s7, -0x5109($a2)
    t0 = (at < -0x1e79) ? 1 : 0;                                // 0x0071dc5c: slti $t0, $at, -0x1e79
    /* swl $a1, -0x2e3d($t0) */                                 // 0x0071dc60: swl $a1, -0x2e3d($t0)
    /* swl $t0, 0x12ff($a1) */                                  // 0x0071dc64: swl $t0, 0x12ff($a1)
    t0 = (at < -0x679) ? 1 : 0;                                 // 0x0071dc68: slti $t0, $at, -0x679
    /* swr $t0, -0x2e01($t9) */                                 // 0x0071dc6c: swr $t0, -0x2e01($t9)
    /* swl $t0, 0x1eff($at) */                                  // 0x0071dc70: swl $t0, 0x1eff($at)
    t0 = (at < -0xe79) ? 1 : 0;                                 // 0x0071dc74: slti $t0, $at, -0xe79
    func_0071a158();  // 71a158                                 // 0x0071dc78: jal 0x71a158
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071dc7c: swl $t0, 0x51c3($t1)
    t0 = (t9 < 0x5187) ? 1 : 0;                                 // 0x0071dc80: slti $t0, $t9, 0x5187
    t0 = (t0 < 0x5185) ? 1 : 0;                                 // 0x0071dc84: slti $t0, $t0, 0x5185
    /* lwr $t1, 0x71c1($t0) */                                  // 0x0071dc88: lwr $t1, 0x71c1($t0)
    /* swr $t1, 0x51e5($t1) */                                  // 0x0071dc8c: swr $t1, 0x51e5($t1)
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071dc90: swl $t0, 0x51c3($t1)
    /* swl $t0, 0x51c3($t1) */                                  // 0x0071dc94: swl $t0, 0x51c3($t1)
    /* cache 0xb, 0x5185($t9) */                                // 0x0071dc98: cache 0xb, 0x5185($t9)
    /* cache 0xa, 0x5185($at) */                                // 0x0071dc9c: cache 0xa, 0x5185($at)
    /* swl $fp, -0xe7b($t0) */                                  // 0x0071dca0: swl $fp, -0xe7b($t0)
    /* swl $t4, 0x5185($t2) */                                  // 0x0071dca4: swl $t4, 0x5185($t2)
    /* swl $t0, 0x5987($t9) */                                  // 0x0071dca8: swl $t0, 0x5987($t9)
    /* swl $t5, 0x5186($t1) */                                  // 0x0071dcac: swl $t5, 0x5186($t1)
    /* swl $t2, 0x51ed($s4) */                                  // 0x0071dcb0: swl $t2, 0x51ed($s4)
    /* cache 9, 0x5185($t1) */                                  // 0x0071dcb4: cache 9, 0x5185($t1)
    /* swl $t4, 0x5185($t2) */                                  // 0x0071dcb8: swl $t4, 0x5185($t2)
    /* swl $t0, 0x5987($t9) */                                  // 0x0071dcbc: swl $t0, 0x5987($t9)
    *(vec128_t*)((t8) + 0x41c3) = VPU_VF13;  // Store 128-bit vector  // 0x0071dcc0: sqc2 $vf13, 0x41c3($t8)
    /* .word 0xc9c4aed7 (not an instruction) */                 // 0x0071dcc4: .word 0xc9c4aed7
    t0 = (t9 < 0x5163) ? 1 : 0;                                 // 0x0071dcc8: slti $t0, $t9, 0x5163
    goto label_0x71dcfc;                                        // 0x0071dccc: b 0x71dcfc
    /* nop */                                                   // 0x0071dcd0: nop 
    t1 = s7 + 0x6dd0;                                           // 0x0071dcd4: addiu $t1, $s7, 0x6dd0
    *(uint64_t*)((t4) + -0x5226) = t8;                          // 0x0071dcd8: sd $t8, -0x5226($t4)
    func_01b42e00();  // 1b42e00                                // 0x0071dcdc: jal 0x1b42e00
    s2 = *(int16_t*)((fp) + -0x71b5);                           // 0x0071dce0: lh $s2, -0x71b5($fp)
    s1 = *(int32_t*)((t7) + 0x4385);                            // 0x0071dce4: lw $s1, 0x4385($t7)
    func_00243678();  // 243678                                 // 0x0071dce8: jal 0x243678
    /* swr $s1, -0x1cc2($t5) */                                 // 0x0071dcec: swr $s1, -0x1cc2($t5)
    VPU_VF1 = *(vec128_t*)0xffffe34d;  // Load 128-bit vector   // 0x0071dcf0: lqc2 $vf1, -0x1cb3($zero)
    /* swr $s1, -0x1ee6($t5) */                                 // 0x0071dcf4: swr $s1, -0x1ee6($t5)
    /* nop */                                                   // 0x0071dcf8: nop 
label_0x71dcfc:
    v0 = 0x72 << 16;                                            // 0x0071dcfc: lui $v0, 0x72
    v0 = 0x0071dcec;  // v0 + -0x2314                           // 0x0071dd00: addiu $v0, $v0, -0x2314
    a0 = 0x72 << 16;                                            // 0x0071dd04: lui $a0, 0x72
    a0 = 0x0071dccc;  // a0 + -0x2334                           // 0x0071dd08: addiu $a0, $a0, -0x2334
    a3 = g_0071dcf0;  // Global at 0x0071dcf0                   // 0x0071dd0c: lw $a3, 4($v0)
    a1 = g_0071dcf4;  // Global at 0x0071dcf4                   // 0x0071dd10: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071dd14: jal 0x714f00
    a2 = g_0071dcec;  // Global at 0x0071dcec                   // 0x0071dd18: lw $a2, 0($v0)
    v0 = s5;                                                    // 0x0071dd1c: move $v0, $s5
    s0 = *(int64_t*)((sp) + 0x160);                             // 0x0071dd20: ld $s0, 0x160($sp)
    s1 = *(int64_t*)((sp) + 0x168);                             // 0x0071dd24: ld $s1, 0x168($sp)
    s2 = *(int64_t*)((sp) + 0x170);                             // 0x0071dd28: ld $s2, 0x170($sp)
    s3 = *(int64_t*)((sp) + 0x178);                             // 0x0071dd2c: ld $s3, 0x178($sp)
    s4 = *(int64_t*)((sp) + 0x180);                             // 0x0071dd30: ld $s4, 0x180($sp)
    s5 = *(int64_t*)((sp) + 0x188);                             // 0x0071dd34: ld $s5, 0x188($sp)
    ra = *(int64_t*)((sp) + 0x190);                             // 0x0071dd38: ld $ra, 0x190($sp)
    FPU_F22 = *(float*)((sp) + 0x1a8);  // Load float           // 0x0071dd3c: lwc1 $f22, 0x1a8($sp)
    FPU_F21 = *(float*)((sp) + 0x1a0);  // Load float           // 0x0071dd40: lwc1 $f21, 0x1a0($sp)
    FPU_F20 = *(float*)((sp) + 0x198);  // Load float           // 0x0071dd44: lwc1 $f20, 0x198($sp)
    return;                                                     // 0x0071dd48: jr $ra
    sp = sp + 0x1b0;                                            // 0x0071dd4c: addiu $sp, $sp, 0x1b0
}