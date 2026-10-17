void func_00124cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00124cb0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00124cb4: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00124cb8: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00124cbc: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00124cc0: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00124cc4: sd $ra, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x00124cc8: jal 0x10ae00
    a0 = s0;                                                    // 0x00124ccc: move $a0, $s0
    a0 = s0;                                                    // 0x00124cd0: move $a0, $s0
    a1 = v0;                                                    // 0x00124cd4: move $a1, $v0
    a2 = sp;                                                    // 0x00124cd8: move $a2, $sp
    a3 = sp + 2;                                                // 0x00124cdc: addiu $a3, $sp, 2
    func_00124218();  // 124218                                 // 0x00124ce0: jal 0x124218
    t0 = sp + 4;                                                // 0x00124ce4: addiu $t0, $sp, 4
    v1 = *(uint16_t*)(sp);                                      // 0x00124ce8: lhu $v1, 0($sp)
    a0 = *(uint16_t*)((sp) + 2);                                // 0x00124cec: lhu $a0, 2($sp)
    v0 = *(uint16_t*)((sp) + 4);                                // 0x00124cf0: lhu $v0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00124cf4: ld $s0, 0x10($sp)
    *(uint16_t*)((s1) + 0x9c) = v1;                             // 0x00124cf8: sh $v1, 0x9c($s1)
    *(uint16_t*)((s1) + 0xa0) = v0;                             // 0x00124cfc: sh $v0, 0xa0($s1)
    *(uint16_t*)((s1) + 0x9e) = a0;                             // 0x00124d00: sh $a0, 0x9e($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00124d04: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00124d08: ld $s1, 0x18($sp)
    return;                                                     // 0x00124d0c: jr $ra
    sp = sp + 0x30;                                             // 0x00124d10: addiu $sp, $sp, 0x30
}