void func_001392e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001392e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001392ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001392f0: move $s0, $a0
    a0 = 0 | 0x8000;                                            // 0x001392f4: ori $a0, $zero, 0x8000
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001392f8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001392fc: sd $ra, 0x10($sp)
    func_00137ec8();  // 137ec8                                 // 0x00139300: jal 0x137ec8
    s1 = a1;                                                    // 0x00139304: move $s1, $a1
    v0 = 0x20 << 16;                                            // 0x00139308: lui $v0, 0x20
    a2 = g_002031ec;  // Global at 0x002031ec                   // 0x0013930c: lw $a2, 0x31ec($v0)
    a1 = s1;                                                    // 0x00139310: move $a1, $s1
    func_00100858();  // 100858                                 // 0x00139314: jal 0x100858
    a0 = s0;                                                    // 0x00139318: move $a0, $s0
    a0 = 0 | 0x8001;                                            // 0x0013931c: ori $a0, $zero, 0x8001
    func_00137ec8();  // 137ec8                                 // 0x00139320: jal 0x137ec8
    s0 = v0;                                                    // 0x00139324: move $s0, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00139328: ld $s1, 8($sp)
    v0 = s0;                                                    // 0x0013932c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00139330: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00139334: ld $s0, 0($sp)
    return;                                                     // 0x00139338: jr $ra
    sp = sp + 0x20;                                             // 0x0013933c: addiu $sp, $sp, 0x20
}