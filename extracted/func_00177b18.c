void func_00177b18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00177b18: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00177b1c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00177b20: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00177b24: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00177b28: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00177b2c: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x177b5c;                           // 0x00177b30: bnez $v0, 0x177b5c
    s1 = a1;                                                    // 0x00177b34: move $s1, $a1
    a1 = *(int64_t*)(s1);                                       // 0x00177b38: ld $a1, 0($s1)
    func_0010f748();  // 10f748                                 // 0x00177b3c: jal 0x10f748
    a0 = *(int64_t*)((s0) + 0x130);                             // 0x00177b40: ld $a0, 0x130($s0)
    a1 = *(int64_t*)((s1) + 8);                                 // 0x00177b44: ld $a1, 8($s1)
    func_0010f7c0();  // 10f7c0                                 // 0x00177b48: jal 0x10f7c0
    a0 = v0;                                                    // 0x00177b4c: move $a0, $v0
    v1 = *(int64_t*)((s0) + 0x128);                             // 0x00177b50: ld $v1, 0x128($s0)
    v1 = v1 + v0;  // 64-bit                                    // 0x00177b54: daddu $v1, $v1, $v0
    *(uint64_t*)((s0) + 0x128) = v1;                            // 0x00177b58: sd $v1, 0x128($s0)
label_0x177b5c:
    s0 = *(int64_t*)(sp);                                       // 0x00177b5c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00177b60: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00177b64: ld $ra, 0x10($sp)
    return;                                                     // 0x00177b68: jr $ra
    sp = sp + 0x20;                                             // 0x00177b6c: addiu $sp, $sp, 0x20
}