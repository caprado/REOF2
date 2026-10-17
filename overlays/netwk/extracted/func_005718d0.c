void func_005718d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005718d0: addiu $sp, $sp, -0x40
    v0 = 0x5f << 16;                                            // 0x005718d4: lui $v0, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005718d8: sd $ra, 0x30($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x005718dc: addiu $v0, $v0, 0x1d98
    *(uint64_t*)(sp) = 0;                                       // 0x005718e0: sd $zero, 0($sp)
    a2 = 0;                                                     // 0x005718e4: move $a2, $zero
    *(uint64_t*)((sp) + 8) = a1;                                // 0x005718e8: sd $a1, 8($sp)
    a3 = 0;                                                     // 0x005718ec: move $a3, $zero
    *(uint64_t*)((sp) + 0x10) = a0;                             // 0x005718f0: sd $a0, 0x10($sp)
    a1 = 1;                                                     // 0x005718f4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x005718f8: sd $v0, 0x18($sp)
    a0 = 0x13;                                                  // 0x005718fc: addiu $a0, $zero, 0x13
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00571900: sd $v0, 0x20($sp)
    t0 = 0;                                                     // 0x00571904: move $t0, $zero
    v0 = 0xff00 << 16;                                          // 0x00571908: lui $v0, 0xff00
    t1 = 0;                                                     // 0x0057190c: move $t1, $zero
    t2 = 0xff000001;  // v0 | 1                                 // 0x00571910: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00571914: jal 0x563530
    t3 = 0x10;                                                  // 0x00571918: addiu $t3, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057191c: ld $ra, 0x30($sp)
    return;                                                     // 0x00571920: jr $ra
    sp = sp + 0x40;                                             // 0x00571924: addiu $sp, $sp, 0x40
}