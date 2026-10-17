void func_006ba898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ba898: addiu $sp, $sp, -0x30
    t2 = t1;                                                    // 0x006ba89c: move $t2, $t1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006ba8a0: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x006ba8a4: move $s1, $t0
    t1 = sp;                                                    // 0x006ba8a8: move $t1, $sp
    t3 = sp + 4;                                                // 0x006ba8ac: addiu $t3, $sp, 4
    t0 = 0;                                                     // 0x006ba8b0: move $t0, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ba8b4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ba8b8: sd $ra, 0x20($sp)
    func_006ba9b8();  // 6ba9b8                                 // 0x006ba8bc: jal 0x6ba9b8
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006ba8c0: sw $zero, 4($sp)
    s0 = v0;                                                    // 0x006ba8c4: move $s0, $v0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ba8c8: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6ba8dc;                           // 0x006ba8cc: beqz $v0, 0x6ba8dc
    a0 = v0;                                                    // 0x006ba8d0: move $a0, $v0
    func_006c8e58();  // 6c8e58                                 // 0x006ba8d4: jal 0x6c8e58
    /* nop */                                                   // 0x006ba8d8: nop 
label_0x6ba8dc:
    if (s0 != 0) goto label_0x6ba8f4;                           // 0x006ba8dc: bnez $s0, 0x6ba8f4
    v0 = s0;                                                    // 0x006ba8e0: move $v0, $s0
    if (s1 == 0) goto label_0x6ba8f0;                           // 0x006ba8e4: beqz $s1, 0x6ba8f0
    v0 = *(int32_t*)(sp);                                       // 0x006ba8e8: lw $v0, 0($sp)
    *(uint32_t*)(s1) = v0;                                      // 0x006ba8ec: sw $v0, 0($s1)
label_0x6ba8f0:
    v0 = 0;                                                     // 0x006ba8f0: move $v0, $zero
label_0x6ba8f4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ba8f4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006ba8f8: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ba8fc: ld $ra, 0x20($sp)
    return;                                                     // 0x006ba900: jr $ra
    sp = sp + 0x30;                                             // 0x006ba904: addiu $sp, $sp, 0x30
}