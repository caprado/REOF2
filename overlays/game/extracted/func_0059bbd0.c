void func_0059bbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059bbd0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059bbd4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059bbd8: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x44);                              // 0x0059bbdc: lw $v0, 0x44($a0)
    if (v0 == 0) goto label_0x59bbf8;                           // 0x0059bbe0: beqz $v0, 0x59bbf8
    s0 = a0;                                                    // 0x0059bbe4: move $s0, $a0
    func_006928f0();  // 6928f0                                 // 0x0059bbe8: jal 0x6928f0
    a0 = *(int32_t*)((s0) + 0x48);                              // 0x0059bbec: lw $a0, 0x48($s0)
    goto label_0x59bc04;                                        // 0x0059bbf0: b 0x59bc04
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0059bbf4: lw $v1, 0x4c($s0)
label_0x59bbf8:
    func_00692940();  // 692940                                 // 0x0059bbf8: jal 0x692940
    a0 = *(int32_t*)((s0) + 0x48);                              // 0x0059bbfc: lw $a0, 0x48($s0)
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0059bc00: lw $v1, 0x4c($s0)
label_0x59bc04:
    if (v1 != 0) goto label_0x59bc10;                           // 0x0059bc04: bnez $v1, 0x59bc10
    /* nop */                                                   // 0x0059bc08: nop 
    *(uint8_t*)((s0) + 0x3c) = 0;                               // 0x0059bc0c: sb $zero, 0x3c($s0)
label_0x59bc10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059bc10: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059bc14: lq $s0, 0($sp)
    return;                                                     // 0x0059bc18: jr $ra
    sp = sp + 0x20;                                             // 0x0059bc1c: addiu $sp, $sp, 0x20
}