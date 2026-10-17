void func_006b5c98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b5c98: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b5c9c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b5ca0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b5ca4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b5ca8: sd $ra, 0x10($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006b5cac: jal 0x6c8dc8
    a0 = 0x38;                                                  // 0x006b5cb0: addiu $a0, $zero, 0x38
    s1 = v0;                                                    // 0x006b5cb4: move $s1, $v0
    v0 = 0x206;                                                 // 0x006b5cb8: addiu $v0, $zero, 0x206
    a0 = s1;                                                    // 0x006b5cbc: move $a0, $s1
    if (s1 == 0) goto label_0x6b5ce4;                           // 0x006b5cc0: beqz $s1, 0x6b5ce4
    *(uint32_t*)(s0) = s1;                                      // 0x006b5cc4: sw $s1, 0($s0)
    func_006bc6b8();  // 6bc6b8                                 // 0x006b5cc8: jal 0x6bc6b8
    /* nop */                                                   // 0x006b5ccc: nop 
    v1 = 0x6e << 16;                                            // 0x006b5cd0: lui $v1, 0x6e
    v1 = 0x006d91b8;  // v1 + -0x6e48                           // 0x006b5cd4: addiu $v1, $v1, -0x6e48
    *(uint32_t*)((s1) + 0x34) = s1;                             // 0x006b5cd8: sw $s1, 0x34($s1)
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x006b5cdc: sw $v1, 0x30($s1)
    v0 = 0;                                                     // 0x006b5ce0: move $v0, $zero
label_0x6b5ce4:
    s0 = *(int64_t*)(sp);                                       // 0x006b5ce4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b5ce8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b5cec: ld $ra, 0x10($sp)
    return;                                                     // 0x006b5cf0: jr $ra
    sp = sp + 0x20;                                             // 0x006b5cf4: addiu $sp, $sp, 0x20
}