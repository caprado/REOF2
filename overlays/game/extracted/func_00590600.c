void func_00590600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00590600: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00590604: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00590608: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0059060c: move $s0, $a0
    a0 = *(int32_t*)((a0) + 0x60);                              // 0x00590610: lw $a0, 0x60($a0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x00590614: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x00590618: jal 0x543620
    a1 = 1;                                                     // 0x0059061c: addiu $a1, $zero, 1
    func_0058e1a0();  // 58e1a0                                 // 0x00590620: jal 0x58e1a0
    a0 = s0;                                                    // 0x00590624: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00590628: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059062c: lq $s0, 0($sp)
    return;                                                     // 0x00590630: jr $ra
    sp = sp + 0x20;                                             // 0x00590634: addiu $sp, $sp, 0x20
}