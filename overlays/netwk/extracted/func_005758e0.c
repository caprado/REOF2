void func_005758e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x005758e0: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005758e4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005758e8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005758ec: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005758f0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005758f4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005758f8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005758fc: sq $s0, 0($sp)
    a1 = a2;                                                    // 0x00575900: move $a1, $a2
    s0 = sp + 0x50;                                             // 0x00575904: addiu $s0, $sp, 0x50
    *(uint8_t*)((sp) + 0xd0) = 0;                               // 0x00575908: sb $zero, 0xd0($sp)
    func_0010ac68();  // 10ac68                                 // 0x0057590c: jal 0x10ac68
    a0 = s0;                                                    // 0x00575910: move $a0, $s0
    a1 = 0x5f << 16;                                            // 0x00575914: lui $a1, 0x5f
    a0 = s0;                                                    // 0x00575918: move $a0, $s0
    func_0010b4b0();  // 10b4b0                                 // 0x0057591c: jal 0x10b4b0
    a1 = 0x005f1ed0;  // a1 + 0x1ed0                            // 0x00575920: addiu $a1, $a1, 0x1ed0
    if (v0 == 0) goto label_0x5759a8;                           // 0x00575924: beqz $v0, 0x5759a8
    s1 = v0;                                                    // 0x00575928: move $s1, $v0
    a1 = s0;                                                    // 0x0057592c: move $a1, $s0
    a0 = sp + 0xd0;                                             // 0x00575930: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x00575934: jal 0x10a860
    *(uint8_t*)(s1) = 0;                                        // 0x00575938: sb $zero, 0($s1)
    a1 = 0x5f << 16;                                            // 0x0057593c: lui $a1, 0x5f
    a0 = sp + 0xd0;                                             // 0x00575940: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x00575944: jal 0x10a860
    a1 = 0x005f1ed8;  // a1 + 0x1ed8                            // 0x00575948: addiu $a1, $a1, 0x1ed8
    a1 = 0x5f << 16;                                            // 0x0057594c: lui $a1, 0x5f
    a0 = sp + 0x150;                                            // 0x00575950: addiu $a0, $sp, 0x150
    a1 = 0x005f1ee0;  // a1 + 0x1ee0                            // 0x00575954: addiu $a1, $a1, 0x1ee0
    func_0010ac68();  // 10ac68                                 // 0x00575958: jal 0x10ac68
    s0 = s1 + 2;                                                // 0x0057595c: addiu $s0, $s1, 2
    at = 0x31 << 16;                                            // 0x00575960: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x00575964: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x575984;                           // 0x00575968: bnez $v0, 0x575984
    a0 = sp + 0x160;                                            // 0x0057596c: addiu $a0, $sp, 0x160
    a0 = sp + 0x150;                                            // 0x00575970: addiu $a0, $sp, 0x150
    func_001c2590();  // 1c2590                                 // 0x00575974: jal 0x1c2590
    a1 = sp + 0x160;                                            // 0x00575978: addiu $a1, $sp, 0x160
    goto label_0x575990;                                        // 0x0057597c: b 0x575990
    a0 = sp + 0xd0;                                             // 0x00575980: addiu $a0, $sp, 0xd0
label_0x575984:
    func_0010ac68();  // 10ac68                                 // 0x00575984: jal 0x10ac68
    a1 = sp + 0x150;                                            // 0x00575988: addiu $a1, $sp, 0x150
    a0 = sp + 0xd0;                                             // 0x0057598c: addiu $a0, $sp, 0xd0
label_0x575990:
    func_0010a860();  // 10a860                                 // 0x00575990: jal 0x10a860
    a1 = sp + 0x160;                                            // 0x00575994: addiu $a1, $sp, 0x160
    a1 = 0x5f << 16;                                            // 0x00575998: lui $a1, 0x5f
    a0 = sp + 0xd0;                                             // 0x0057599c: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x005759a0: jal 0x10a860
    a1 = 0x005f1ee8;  // a1 + 0x1ee8                            // 0x005759a4: addiu $a1, $a1, 0x1ee8
label_0x5759a8:
    a1 = s0;                                                    // 0x005759a8: move $a1, $s0
    func_0010a860();  // 10a860                                 // 0x005759ac: jal 0x10a860
    a0 = sp + 0xd0;                                             // 0x005759b0: addiu $a0, $sp, 0xd0
    a0 = (int64_t)s3 << 0x30;                                   // 0x005759b4: dsll32 $a0, $s3, 0x10
    a1 = (int64_t)s2 << 0x30;                                   // 0x005759b8: dsll32 $a1, $s2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005759bc: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005759c0: dsra32 $a1, $a1, 0x10
    a2 = sp + 0xd0;                                             // 0x005759c4: addiu $a2, $sp, 0xd0
    func_001c2250();  // 1c2250                                 // 0x005759c8: jal 0x1c2250
    a3 = 0;                                                     // 0x005759cc: move $a3, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005759d0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005759d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005759d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005759dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005759e0: lq $s0, 0($sp)
    return;                                                     // 0x005759e4: jr $ra
    sp = sp + 0x170;                                            // 0x005759e8: addiu $sp, $sp, 0x170
}