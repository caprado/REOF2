void func_00714310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00714310: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00714314: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00714318: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 6);                                  // 0x0071431c: lb $v0, 6($a0)
    if (v0 != 0) goto label_0x714334;                           // 0x00714320: bnez $v0, 0x714334
    s0 = a0;                                                    // 0x00714324: move $s0, $a0
    a0 = a1;                                                    // 0x00714328: move $a0, $a1
    func_00543dc0();  // 543dc0                                 // 0x0071432c: jal 0x543dc0
    a1 = 0;                                                     // 0x00714330: move $a1, $zero
label_0x714334:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x00714334: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x00714338: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x0071433c: jal 0x543620
    a1 = 0;                                                     // 0x00714340: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x00714344: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x00714348: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x0071434c: jal 0x543620
    a1 = 0;                                                     // 0x00714350: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x00714354: jal 0x58e1a0
    a0 = s0;                                                    // 0x00714358: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0071435c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00714360: lq $s0, 0($sp)
    return;                                                     // 0x00714364: jr $ra
    sp = sp + 0x20;                                             // 0x00714368: addiu $sp, $sp, 0x20
}