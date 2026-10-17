void func_005667b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005667b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005667b4: sd $ra, 0($sp)
    func_00566750();  // 566750                                 // 0x005667b8: jal 0x566750
    /* nop */                                                   // 0x005667bc: nop 
    a0 = v0;                                                    // 0x005667c0: move $a0, $v0
    if (a0 == 0) goto label_0x56684c;                           // 0x005667c4: beqz $a0, 0x56684c
    /* nop */                                                   // 0x005667c8: nop 
    v1 = *(int8_t*)(a0);                                        // 0x005667cc: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x5667e0;                           // 0x005667d0: bnez $v1, 0x5667e0
    /* nop */                                                   // 0x005667d4: nop 
    goto label_0x566850;                                        // 0x005667d8: b 0x566850
    ra = *(int64_t*)(sp);                                       // 0x005667dc: ld $ra, 0($sp)
label_0x5667e0:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005667e0: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x56684c;                           // 0x005667e4: beqz $v1, 0x56684c
    /* nop */                                                   // 0x005667e8: nop 
    a1 = *(int32_t*)((a0) + 0x18);                              // 0x005667ec: lw $a1, 0x18($a0)
    v1 = 0xffdf << 16;                                          // 0x005667f0: lui $v1, 0xffdf
    v1 = 0xffdfffff;  // v1 | 0xffff                            // 0x005667f4: ori $v1, $v1, 0xffff
    a1 = a1 | 1;                                                // 0x005667f8: ori $a1, $a1, 1
    *(uint32_t*)((a0) + 0x18) = a1;                             // 0x005667fc: sw $a1, 0x18($a0)
    a1 = *(int32_t*)((a0) + 0x18);                              // 0x00566800: lw $a1, 0x18($a0)
    v1 = a1 & v1;                                               // 0x00566804: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x00566808: sw $v1, 0x18($a0)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x0056680c: lw $v1, 0x1c($a0)
    if (v1 == 0) goto label_0x566824;                           // 0x00566810: beqz $v1, 0x566824
    /* nop */                                                   // 0x00566814: nop 
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00566818: lw $v1, 0x20($a0)
    if (v1 != 0) goto label_0x56684c;                           // 0x0056681c: bnez $v1, 0x56684c
    /* nop */                                                   // 0x00566820: nop 
label_0x566824:
    at = 0x31 << 16;                                            // 0x00566824: lui $at, 0x31
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00566828: lbu $v1, 1($a0)
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x0056682c: lhu $a1, 0x37bc($at)
    if (a1 != v1) goto label_0x56684c;                          // 0x00566830: bne $a1, $v1, 0x56684c
    /* nop */                                                   // 0x00566834: nop 
    v1 = *(uint16_t*)((a0) + 0x28);                             // 0x00566838: lhu $v1, 0x28($a0)
    if (v1 != 0) goto label_0x56684c;                           // 0x0056683c: bnez $v1, 0x56684c
    /* nop */                                                   // 0x00566840: nop 
    func_005653e0();  // 5653e0                                 // 0x00566844: jal 0x5653e0
    /* nop */                                                   // 0x00566848: nop 
label_0x56684c:
    ra = *(int64_t*)(sp);                                       // 0x0056684c: ld $ra, 0($sp)
label_0x566850:
    return;                                                     // 0x00566850: jr $ra
    sp = sp + 0x10;                                             // 0x00566854: addiu $sp, $sp, 0x10
}