void func_005669e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005669e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005669e4: sd $ra, 0($sp)
    func_00566750();  // 566750                                 // 0x005669e8: jal 0x566750
    /* nop */                                                   // 0x005669ec: nop 
    a0 = v0;                                                    // 0x005669f0: move $a0, $v0
    if (a0 == 0) goto label_0x566a64;                           // 0x005669f4: beqz $a0, 0x566a64
    /* nop */                                                   // 0x005669f8: nop 
    v1 = *(int8_t*)(a0);                                        // 0x005669fc: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x566a10;                           // 0x00566a00: bnez $v1, 0x566a10
    /* nop */                                                   // 0x00566a04: nop 
    goto label_0x566a68;                                        // 0x00566a08: b 0x566a68
    ra = *(int64_t*)(sp);                                       // 0x00566a0c: ld $ra, 0($sp)
label_0x566a10:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x00566a10: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x566a64;                           // 0x00566a14: beqz $v1, 0x566a64
    /* nop */                                                   // 0x00566a18: nop 
    a1 = *(int32_t*)((a0) + 0x18);                              // 0x00566a1c: lw $a1, 0x18($a0)
    v1 = 0xffdf << 16;                                          // 0x00566a20: lui $v1, 0xffdf
    v1 = 0xffdfffff;  // v1 | 0xffff                            // 0x00566a24: ori $v1, $v1, 0xffff
    at = 0x31 << 16;                                            // 0x00566a28: lui $at, 0x31
    a1 = a1 | 1;                                                // 0x00566a2c: ori $a1, $a1, 1
    *(uint32_t*)((a0) + 0x18) = a1;                             // 0x00566a30: sw $a1, 0x18($a0)
    a1 = *(int32_t*)((a0) + 0x18);                              // 0x00566a34: lw $a1, 0x18($a0)
    v1 = a1 & v1;                                               // 0x00566a38: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x00566a3c: sw $v1, 0x18($a0)
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x00566a40: lhu $a1, 0x37bc($at)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00566a44: lbu $v1, 1($a0)
    if (a1 != v1) goto label_0x566a64;                          // 0x00566a48: bne $a1, $v1, 0x566a64
    /* nop */                                                   // 0x00566a4c: nop 
    v1 = *(uint16_t*)((a0) + 0x28);                             // 0x00566a50: lhu $v1, 0x28($a0)
    if (v1 != 0) goto label_0x566a64;                           // 0x00566a54: bnez $v1, 0x566a64
    /* nop */                                                   // 0x00566a58: nop 
    func_00565630();  // 565630                                 // 0x00566a5c: jal 0x565630
    /* nop */                                                   // 0x00566a60: nop 
label_0x566a64:
    ra = *(int64_t*)(sp);                                       // 0x00566a64: ld $ra, 0($sp)
label_0x566a68:
    return;                                                     // 0x00566a68: jr $ra
    sp = sp + 0x10;                                             // 0x00566a6c: addiu $sp, $sp, 0x10
}