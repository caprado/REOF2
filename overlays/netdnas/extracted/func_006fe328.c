void func_006fe328() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fe328: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe32c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fe330: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006fe334: move $s1, $a1
    s0 = a0;                                                    // 0x006fe338: move $s0, $a0
    if (s0 == 0) goto label_0x6fe34c;                           // 0x006fe33c: beqz $s0, 0x6fe34c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fe340: sd $ra, 0x20($sp)
    if (s1 != 0) goto label_0x6fe36c;                           // 0x006fe344: bnez $s1, 0x6fe36c
    /* nop */                                                   // 0x006fe348: nop 
label_0x6fe34c:
    a0 = 0xb;                                                   // 0x006fe34c: addiu $a0, $zero, 0xb
    a1 = 0xe5;                                                  // 0x006fe350: addiu $a1, $zero, 0xe5
    a2 = 0x23;                                                  // 0x006fe354: addiu $a2, $zero, 0x23
    a3 = 0;                                                     // 0x006fe358: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fe35c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fe360: move $t0, $zero
    goto label_0x6fe384;                                        // 0x006fe364: b 0x6fe384
    v0 = 0;                                                     // 0x006fe368: move $v0, $zero
label_0x6fe36c:
    func_006bea08();  // 6bea08                                 // 0x006fe36c: jal 0x6bea08
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fe370: lw $a0, 4($s0)
    func_006d80f0();  // 6d80f0                                 // 0x006fe374: jal 0x6d80f0
    a0 = s1;                                                    // 0x006fe378: move $a0, $s1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006fe37c: sw $v0, 4($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006fe380: sltu $v0, $zero, $v0
label_0x6fe384:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fe384: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe388: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe38c: ld $s0, 0($sp)
    return;                                                     // 0x006fe390: jr $ra
    sp = sp + 0x30;                                             // 0x006fe394: addiu $sp, $sp, 0x30
}