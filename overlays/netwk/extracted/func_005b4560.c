void func_005b4560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4560: addiu $sp, $sp, -0x10
    v0 = 3;                                                     // 0x005b4564: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x005b4568: sd $ra, 0($sp)
    at = 0x87 << 16;                                            // 0x005b456c: lui $at, 0x87
    g_0086bdbc = v0;  // Global at 0x0086bdbc                   // 0x005b4570: sw $v0, -0x4244($at)
    v0 = 1;                                                     // 0x005b4574: addiu $v0, $zero, 1
    func_001aebe0();  // 1aebe0                                 // 0x005b4578: jal 0x1aebe0
    g_0024b548 = v0;  // Global at 0x0024b548 (gp-0x5ba8)       // 0x005b457c: sb $v0, -0x5ba8($gp)
    func_00549ad0();  // 549ad0                                 // 0x005b4580: jal 0x549ad0
    /* nop */                                                   // 0x005b4584: nop 
    func_00549240();  // 549240                                 // 0x005b4588: jal 0x549240
    /* nop */                                                   // 0x005b458c: nop 
    a0 = 0x55 << 16;                                            // 0x005b4590: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x005b4594: jal 0x1af280
    a0 = 0x00549370;  // a0 + -0x6c90                           // 0x005b4598: addiu $a0, $a0, -0x6c90
    func_00552ad0();  // 552ad0                                 // 0x005b459c: jal 0x552ad0
    /* nop */                                                   // 0x005b45a0: nop 
    func_00543370();  // 543370                                 // 0x005b45a4: jal 0x543370
    /* nop */                                                   // 0x005b45a8: nop 
    func_005b4e90();  // 5b4e90                                 // 0x005b45ac: jal 0x5b4e90
    /* nop */                                                   // 0x005b45b0: nop 
    ra = *(int64_t*)(sp);                                       // 0x005b45b4: ld $ra, 0($sp)
    return;                                                     // 0x005b45b8: jr $ra
    sp = sp + 0x10;                                             // 0x005b45bc: addiu $sp, $sp, 0x10
}