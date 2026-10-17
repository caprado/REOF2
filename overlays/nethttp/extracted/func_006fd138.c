void func_006fd138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fd138: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fd13c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fd140: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006fd144: move $s1, $a1
    s0 = a0;                                                    // 0x006fd148: move $s0, $a0
    if (s0 == 0) goto label_0x6fd15c;                           // 0x006fd14c: beqz $s0, 0x6fd15c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fd150: sd $ra, 0x20($sp)
    if (s1 != 0) goto label_0x6fd164;                           // 0x006fd154: bnez $s1, 0x6fd164
    /* nop */                                                   // 0x006fd158: nop 
label_0x6fd15c:
    goto label_0x6fd17c;                                        // 0x006fd15c: b 0x6fd17c
    v0 = 0;                                                     // 0x006fd160: move $v0, $zero
label_0x6fd164:
    func_006be7e8();  // 6be7e8                                 // 0x006fd164: jal 0x6be7e8
    a0 = *(int32_t*)(s0);                                       // 0x006fd168: lw $a0, 0($s0)
    func_006d8878();  // 6d8878                                 // 0x006fd16c: jal 0x6d8878
    a0 = s1;                                                    // 0x006fd170: move $a0, $s1
    *(uint32_t*)(s0) = v0;                                      // 0x006fd174: sw $v0, 0($s0)
    v0 = 1;                                                     // 0x006fd178: addiu $v0, $zero, 1
label_0x6fd17c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fd17c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fd180: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fd184: ld $s0, 0($sp)
    return;                                                     // 0x006fd188: jr $ra
    sp = sp + 0x30;                                             // 0x006fd18c: addiu $sp, $sp, 0x30
}