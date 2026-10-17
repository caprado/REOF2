void func_005607b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005607b0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x005607b4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005607b8: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x005607bc: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x560830;                           // 0x005607c0: beqz $v1, 0x560830
    at = 0x64 << 16;                                            // 0x005607c4: lui $at, 0x64
    a0 = g_00638d14;  // Global at 0x00638d14                   // 0x005607c8: lw $a0, -0x72ec($at)
    at = 0x64 << 16;                                            // 0x005607cc: lui $at, 0x64
    a1 = g_00638cc8;  // Global at 0x00638cc8                   // 0x005607d0: lw $a1, -0x7338($at)
    at = 0x64 << 16;                                            // 0x005607d4: lui $at, 0x64
    func_00560920();  // 560920                                 // 0x005607d8: jal 0x560920
    a2 = g_00638ccc;  // Global at 0x00638ccc                   // 0x005607dc: lw $a2, -0x7334($at)
    if (v0 == 0) goto label_0x560810;                           // 0x005607e0: beqz $v0, 0x560810
    v1 = -1;                                                    // 0x005607e4: addiu $v1, $zero, -1
    v0 = 3;                                                     // 0x005607e8: addiu $v0, $zero, 3
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x005607ec: sb $zero, 0x18($sp)
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x005607f0: sb $v0, 0x19($sp)
    at = 0x64 << 16;                                            // 0x005607f4: lui $at, 0x64
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x005607f8: ld $a0, 0x18($sp)
    v0 = g_00638adc;  // Global at 0x00638adc                   // 0x005607fc: lw $v0, -0x7524($at)
    /* call function at address in v0 */                        // 0x00560800: jalr $v0
    a1 = sp + 0x18;                                             // 0x00560804: addiu $a1, $sp, 0x18
    goto label_0x560834;                                        // 0x00560808: b 0x560834
    ra = *(int64_t*)(sp);                                       // 0x0056080c: ld $ra, 0($sp)
label_0x560810:
    v0 = 9;                                                     // 0x00560810: addiu $v0, $zero, 9
    *(uint8_t*)((sp) + 0x18) = v1;                              // 0x00560814: sb $v1, 0x18($sp)
    at = 0x64 << 16;                                            // 0x00560818: lui $at, 0x64
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x0056081c: sb $v0, 0x19($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00560820: ld $a0, 0x18($sp)
    v0 = g_00638adc;  // Global at 0x00638adc                   // 0x00560824: lw $v0, -0x7524($at)
    /* call function at address in v0 */                        // 0x00560828: jalr $v0
    a1 = sp + 0x18;                                             // 0x0056082c: addiu $a1, $sp, 0x18
label_0x560830:
    ra = *(int64_t*)(sp);                                       // 0x00560830: ld $ra, 0($sp)
label_0x560834:
    return;                                                     // 0x00560834: jr $ra
    sp = sp + 0x20;                                             // 0x00560838: addiu $sp, $sp, 0x20
}