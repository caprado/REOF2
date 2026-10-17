void func_00545140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00545140: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00545144: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545148: sq $s0, 0($sp)
    func_00549240();  // 549240                                 // 0x0054514c: jal 0x549240
    s0 = a0;                                                    // 0x00545150: move $s0, $a0
    func_0034e300();  // 34e300                                 // 0x00545154: jal 0x34e300
    /* nop */                                                   // 0x00545158: nop 
    func_00549b80();  // 549b80                                 // 0x0054515c: jal 0x549b80
    /* nop */                                                   // 0x00545160: nop 
    *(uint8_t*)((s0) + 0x447) = 0;                              // 0x00545164: sb $zero, 0x447($s0)
    v0 = 0;                                                     // 0x00545168: move $v0, $zero
    v1 = *(int8_t*)((s0) + 0x98b);                              // 0x0054516c: lb $v1, 0x98b($s0)
    v1 = v1 + 1;                                                // 0x00545170: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x98b) = v1;                             // 0x00545174: sb $v1, 0x98b($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545178: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054517c: lq $s0, 0($sp)
    return;                                                     // 0x00545180: jr $ra
    sp = sp + 0x20;                                             // 0x00545184: addiu $sp, $sp, 0x20
}