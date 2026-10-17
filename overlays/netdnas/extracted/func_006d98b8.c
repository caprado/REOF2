void func_006d98b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x006d98b8: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x150) = s6;                            // 0x006d98bc: sd $s6, 0x150($sp)
    *(uint64_t*)((sp) + 0x140) = s5;                            // 0x006d98c0: sd $s5, 0x140($sp)
    s6 = t1;                                                    // 0x006d98c4: move $s6, $t1
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006d98c8: sd $s4, 0x130($sp)
    s5 = t0;                                                    // 0x006d98cc: move $s5, $t0
    *(uint64_t*)((sp) + 0x120) = s3;                            // 0x006d98d0: sd $s3, 0x120($sp)
    s4 = a3;                                                    // 0x006d98d4: move $s4, $a3
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x006d98d8: sd $s2, 0x110($sp)
    s3 = a2;                                                    // 0x006d98dc: move $s3, $a2
    *(uint64_t*)((sp) + 0xf0) = s0;                             // 0x006d98e0: sd $s0, 0xf0($sp)
    s2 = a0;                                                    // 0x006d98e4: move $s2, $a0
    *(uint64_t*)((sp) + 0x160) = ra;                            // 0x006d98e8: sd $ra, 0x160($sp)
    s0 = a1;                                                    // 0x006d98ec: move $s0, $a1
    if (s2 != 0) goto label_0x6d9918;                           // 0x006d98f0: bnez $s2, 0x6d9918
    *(uint64_t*)((sp) + 0x100) = s1;                            // 0x006d98f4: sd $s1, 0x100($sp)
    func_006d84a0();  // 6d84a0                                 // 0x006d98f8: jal 0x6d84a0
    a0 = sp;                                                    // 0x006d98fc: move $a0, $sp
    a1 = 0x6e << 16;                                            // 0x006d9900: lui $a1, 0x6e
    a0 = sp;                                                    // 0x006d9904: move $a0, $sp
    func_006d8500();  // 6d8500                                 // 0x006d9908: jal 0x6d8500
    a1 = 0x006d82b0;  // a1 + -0x7d50                           // 0x006d990c: addiu $a1, $a1, -0x7d50
    goto label_0x6d9924;                                        // 0x006d9910: b 0x6d9924
    s1 = sp;                                                    // 0x006d9914: move $s1, $sp
label_0x6d9918:
    a0 = s2;                                                    // 0x006d9918: move $a0, $s2
    func_006d8848();  // 6d8848                                 // 0x006d991c: jal 0x6d8848
    s1 = s2;                                                    // 0x006d9920: move $s1, $s2
label_0x6d9924:
    if (s0 == 0) goto label_0x6d9940;                           // 0x006d9924: beqz $s0, 0x6d9940
    a1 = s0;                                                    // 0x006d9928: move $a1, $s0
    func_006d8510();  // 6d8510                                 // 0x006d992c: jal 0x6d8510
    a0 = s1;                                                    // 0x006d9930: move $a0, $s1
    s0 = v0;                                                    // 0x006d9934: move $s0, $v0
    if (s0 != 0) goto label_0x6d996c;                           // 0x006d9938: bnez $s0, 0x6d996c
    /* nop */                                                   // 0x006d993c: nop 
label_0x6d9940:
    a1 = s3;                                                    // 0x006d9940: move $a1, $s3
    func_006d9678();  // 6d9678                                 // 0x006d9944: jal 0x6d9678
    a0 = s1;                                                    // 0x006d9948: move $a0, $s1
    s0 = v0;                                                    // 0x006d994c: move $s0, $v0
    if (s0 != 0) goto label_0x6d996c;                           // 0x006d9950: bnez $s0, 0x6d996c
    a0 = s1;                                                    // 0x006d9954: move $a0, $s1
    a1 = s4;                                                    // 0x006d9958: move $a1, $s4
    a2 = s5;                                                    // 0x006d995c: move $a2, $s5
    func_006d88a8();  // 6d88a8                                 // 0x006d9960: jal 0x6d88a8
    a3 = s6;                                                    // 0x006d9964: move $a3, $s6
    s0 = v0;                                                    // 0x006d9968: move $s0, $v0
label_0x6d996c:
    if (s2 != 0) goto label_0x6d9980;                           // 0x006d996c: bnez $s2, 0x6d9980
    v0 = s0;                                                    // 0x006d9970: move $v0, $s0
    func_006d87c0();  // 6d87c0                                 // 0x006d9974: jal 0x6d87c0
    a0 = sp;                                                    // 0x006d9978: move $a0, $sp
    v0 = s0;                                                    // 0x006d997c: move $v0, $s0
label_0x6d9980:
    ra = *(int64_t*)((sp) + 0x160);                             // 0x006d9980: ld $ra, 0x160($sp)
    s6 = *(int64_t*)((sp) + 0x150);                             // 0x006d9984: ld $s6, 0x150($sp)
    s5 = *(int64_t*)((sp) + 0x140);                             // 0x006d9988: ld $s5, 0x140($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006d998c: ld $s4, 0x130($sp)
    s3 = *(int64_t*)((sp) + 0x120);                             // 0x006d9990: ld $s3, 0x120($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x006d9994: ld $s2, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x100);                             // 0x006d9998: ld $s1, 0x100($sp)
    s0 = *(int64_t*)((sp) + 0xf0);                              // 0x006d999c: ld $s0, 0xf0($sp)
    return;                                                     // 0x006d99a0: jr $ra
    sp = sp + 0x170;                                            // 0x006d99a4: addiu $sp, $sp, 0x170
}