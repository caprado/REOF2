void func_005fc8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005fc8d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005fc8d4: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005fc8d8: lh $v1, 0x540($a0)
    if (v1 <= 0) goto label_0x5fc8f4;                           // 0x005fc8dc: blez $v1, 0x5fc8f4
    /* nop */                                                   // 0x005fc8e0: nop 
    v0 = *(int16_t*)((a0) + 0xc4c);                             // 0x005fc8e4: lh $v0, 0xc4c($a0)
    v0 = (v0 < 0x3e8) ? 1 : 0;                                  // 0x005fc8e8: slti $v0, $v0, 0x3e8
    if (v0 != 0) goto label_0x5fc910;                           // 0x005fc8ec: bnez $v0, 0x5fc910
    /* nop */                                                   // 0x005fc8f0: nop 
label_0x5fc8f4:
    if (v1 >= 0) goto label_0x5fc900;                           // 0x005fc8f4: bgez $v1, 0x5fc900
    a1 = 4;                                                     // 0x005fc8f8: addiu $a1, $zero, 4
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x005fc8fc: sh $zero, 0x540($a0)
label_0x5fc900:
    func_005fc950();  // 5fc950                                 // 0x005fc900: jal 0x5fc950
    a2 = a1;                                                    // 0x005fc904: move $a2, $a1
    goto label_0x5fc93c;                                        // 0x005fc908: b 0x5fc93c
    ra = *(int64_t*)(sp);                                       // 0x005fc90c: ld $ra, 0($sp)
label_0x5fc910:
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x005fc910: lh $v1, 0x520($a0)
    v0 = 0x21;                                                  // 0x005fc914: addiu $v0, $zero, 0x21
    if (v1 != v0) goto label_0x5fc930;                          // 0x005fc918: bne $v1, $v0, 0x5fc930
    a1 = 1;                                                     // 0x005fc91c: addiu $a1, $zero, 1
    func_005fc950();  // 5fc950                                 // 0x005fc920: jal 0x5fc950
    a2 = 0xa;                                                   // 0x005fc924: addiu $a2, $zero, 0xa
    goto label_0x5fc938;                                        // 0x005fc928: b 0x5fc938
    /* nop */                                                   // 0x005fc92c: nop 
label_0x5fc930:
    func_005fc750();  // 5fc750                                 // 0x005fc930: jal 0x5fc750
    /* nop */                                                   // 0x005fc934: nop 
label_0x5fc938:
    ra = *(int64_t*)(sp);                                       // 0x005fc938: ld $ra, 0($sp)
label_0x5fc93c:
    return;                                                     // 0x005fc93c: jr $ra
    sp = sp + 0x10;                                             // 0x005fc940: addiu $sp, $sp, 0x10
}