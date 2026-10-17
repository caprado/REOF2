void func_005c96c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c96c0: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x005c96c4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c96c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c96cc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005c96d0: lb $v1, 1($a1)
    if (v1 == v0) goto label_0x5c9750;                          // 0x005c96d4: beq $v1, $v0, 0x5c9750
    s0 = a1;                                                    // 0x005c96d8: move $s0, $a1
    v0 = 1;                                                     // 0x005c96dc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c9710;                          // 0x005c96e0: beq $v1, $v0, 0x5c9710
    /* nop */                                                   // 0x005c96e4: nop 
    if (v1 == 0) goto label_0x5c96f8;                           // 0x005c96e8: beqz $v1, 0x5c96f8
    /* nop */                                                   // 0x005c96ec: nop 
    goto label_0x5c975c;                                        // 0x005c96f0: b 0x5c975c
    v0 = 0;                                                     // 0x005c96f4: move $v0, $zero
label_0x5c96f8:
    func_00546180();  // 546180                                 // 0x005c96f8: jal 0x546180
    /* nop */                                                   // 0x005c96fc: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005c9700: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005c9704: addiu $v0, $v0, 1
    goto label_0x5c9758;                                        // 0x005c9708: b 0x5c9758
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005c970c: sb $v0, 1($s0)
label_0x5c9710:
    func_00591ef0();  // 591ef0                                 // 0x005c9710: jal 0x591ef0
    /* nop */                                                   // 0x005c9714: nop 
    if (v0 == 0) goto label_0x5c9758;                           // 0x005c9718: beqz $v0, 0x5c9758
    /* nop */                                                   // 0x005c971c: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005c9720: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005c9724: addiu $v1, $v1, 1
    if (v0 >= 0) goto label_0x5c9740;                           // 0x005c9728: bgez $v0, 0x5c9740
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005c972c: sb $v1, 1($s0)
    func_005461c0();  // 5461c0                                 // 0x005c9730: jal 0x5461c0
    /* nop */                                                   // 0x005c9734: nop 
    goto label_0x5c9758;                                        // 0x005c9738: b 0x5c9758
    /* nop */                                                   // 0x005c973c: nop 
label_0x5c9740:
    func_005461a0();  // 5461a0                                 // 0x005c9740: jal 0x5461a0
    /* nop */                                                   // 0x005c9744: nop 
    goto label_0x5c9758;                                        // 0x005c9748: b 0x5c9758
    /* nop */                                                   // 0x005c974c: nop 
label_0x5c9750:
    goto label_0x5c975c;                                        // 0x005c9750: b 0x5c975c
    v0 = 1;                                                     // 0x005c9754: addiu $v0, $zero, 1
label_0x5c9758:
    v0 = 0;                                                     // 0x005c9758: move $v0, $zero
label_0x5c975c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c975c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c9760: lq $s0, 0($sp)
    return;                                                     // 0x005c9764: jr $ra
    sp = sp + 0x20;                                             // 0x005c9768: addiu $sp, $sp, 0x20
}