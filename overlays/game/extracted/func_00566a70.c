void func_00566a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00566a70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00566a74: sd $ra, 0($sp)
    func_00566750();  // 566750                                 // 0x00566a78: jal 0x566750
    /* nop */                                                   // 0x00566a7c: nop 
    if (v0 != 0) goto label_0x566a90;                           // 0x00566a80: bnez $v0, 0x566a90
    /* nop */                                                   // 0x00566a84: nop 
    goto label_0x566ad8;                                        // 0x00566a88: b 0x566ad8
    v0 = 0;                                                     // 0x00566a8c: move $v0, $zero
label_0x566a90:
    a0 = *(int8_t*)(v0);                                        // 0x00566a90: lb $a0, 0($v0)
    if (a0 == 0) goto label_0x566ab0;                           // 0x00566a94: beqz $a0, 0x566ab0
    /* nop */                                                   // 0x00566a98: nop 
    v1 = *(int8_t*)((v0) + 3);                                  // 0x00566a9c: lb $v1, 3($v0)
    if (v1 != 0) goto label_0x566ab0;                           // 0x00566aa0: bnez $v1, 0x566ab0
    /* nop */                                                   // 0x00566aa4: nop 
    goto label_0x566ad8;                                        // 0x00566aa8: b 0x566ad8
    v0 = 1;                                                     // 0x00566aac: addiu $v0, $zero, 1
label_0x566ab0:
    if (a0 != 0) goto label_0x566ad4;                           // 0x00566ab0: bnez $a0, 0x566ad4
    /* nop */                                                   // 0x00566ab4: nop 
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00566ab8: lw $v1, 0x18($v0)
    v0 = 0x2000 << 16;                                          // 0x00566abc: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x00566ac0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x566ad4;                           // 0x00566ac4: beqz $v0, 0x566ad4
    /* nop */                                                   // 0x00566ac8: nop 
    goto label_0x566ad8;                                        // 0x00566acc: b 0x566ad8
    v0 = 1;                                                     // 0x00566ad0: addiu $v0, $zero, 1
label_0x566ad4:
    v0 = 0;                                                     // 0x00566ad4: move $v0, $zero
label_0x566ad8:
    ra = *(int64_t*)(sp);                                       // 0x00566ad8: ld $ra, 0($sp)
    return;                                                     // 0x00566adc: jr $ra
    sp = sp + 0x10;                                             // 0x00566ae0: addiu $sp, $sp, 0x10
}