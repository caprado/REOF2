void func_00545190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00545190: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00545194: sd $ra, 0($sp)
    v0 = *(int8_t*)((a0) + 0x98b);                              // 0x00545198: lb $v0, 0x98b($a0)
    v0 = v0 + 1;                                                // 0x0054519c: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0x98b) = v0;                             // 0x005451a0: sb $v0, 0x98b($a0)
    a0 = 0;                                                     // 0x005451a4: move $a0, $zero
    func_00114560();  // 114560                                 // 0x005451a8: jal 0x114560
    g_0024b394 = 0;  // Global at 0x0024b394 (gp-0x5d5c)        // 0x005451ac: sb $zero, -0x5d5c($gp)
    at = 0x31 << 16;                                            // 0x005451b0: lui $at, 0x31
    v0 = 0x2f << 16;                                            // 0x005451b4: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005451b8: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005451bc: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005451c0: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005451c4: addu $a0, $v1, $v0
    func_00560e40();  // 560e40                                 // 0x005451c8: jal 0x560e40
    a0 = 1;                                                     // 0x005451cc: addiu $a0, $zero, 1
    a0 = 0;                                                     // 0x005451d0: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005451d4: jal 0x5460b0
    a1 = 0xa;                                                   // 0x005451d8: addiu $a1, $zero, 0xa
    ra = *(int64_t*)(sp);                                       // 0x005451dc: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005451e0: move $v0, $zero
    return;                                                     // 0x005451e4: jr $ra
    sp = sp + 0x10;                                             // 0x005451e8: addiu $sp, $sp, 0x10
}