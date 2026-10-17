void func_006fde38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fde38: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fde3c: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fde40: sd $s0, 0($sp)
    s3 = a1;                                                    // 0x006fde44: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fde48: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006fde4c: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fde50: sd $s2, 0x20($sp)
    if (a0 != 0) goto label_0x6fde64;                           // 0x006fde54: bnez $a0, 0x6fde64
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fde58: sd $s1, 0x10($sp)
    goto label_0x6fdeb4;                                        // 0x006fde5c: b 0x6fdeb4
    v0 = -1;                                                    // 0x006fde60: addiu $v0, $zero, -1
label_0x6fde64:
    v0 = -1;                                                    // 0x006fde64: addiu $v0, $zero, -1
    s2 = *(int32_t*)((a0) + 4);                                 // 0x006fde68: lw $s2, 4($a0)
    v1 = (v0 < s0) ? 1 : 0;                                     // 0x006fde6c: slt $v1, $v0, $s0
    if (v1 == 0) s0 = v0;                                       // 0x006fde70: movz $s0, $v0, $v1
    goto label_0x6fdea0;                                        // 0x006fde74: b 0x6fdea0
    s1 = *(int32_t*)(s2);                                       // 0x006fde78: lw $s1, 0($s2)
    /* nop */                                                   // 0x006fde7c: nop 
label_0x6fde80:
    v1 = s0 << 2;                                               // 0x006fde80: sll $v1, $s0, 2
    a1 = s3;                                                    // 0x006fde84: move $a1, $s3
    v1 = v1 + v0;                                               // 0x006fde88: addu $v1, $v1, $v0
    a2 = *(int32_t*)(v1);                                       // 0x006fde8c: lw $a2, 0($v1)
    func_006d8278();  // 6d8278                                 // 0x006fde90: jal 0x6d8278
    a0 = *(int32_t*)((a2) + 4);                                 // 0x006fde94: lw $a0, 4($a2)
    if (v0 == 0) goto label_0x6fdeb4;                           // 0x006fde98: beqz $v0, 0x6fdeb4
    v0 = s0;                                                    // 0x006fde9c: move $v0, $s0
label_0x6fdea0:
    s0 = s0 + 1;                                                // 0x006fdea0: addiu $s0, $s0, 1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006fdea4: slt $v0, $s0, $s1
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6fde80; }  // 0x006fdea8: bnezl $v0, 0x6fde80
    /* (delay slot executed only when the branch above is taken) */  // 0x006fdeac: lw $v0, 4($s2)
    v0 = -1;                                                    // 0x006fdeb0: addiu $v0, $zero, -1
label_0x6fdeb4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fdeb4: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fdeb8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fdebc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fdec0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fdec4: ld $s0, 0($sp)
    return;                                                     // 0x006fdec8: jr $ra
    sp = sp + 0x50;                                             // 0x006fdecc: addiu $sp, $sp, 0x50
}