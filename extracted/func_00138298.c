void func_00138298() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00138298: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013829c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001382a0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001382a4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001382a8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001382ac: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001382b0: sd $ra, 0x18($sp)
    func_00137fb0();  // 137fb0                                 // 0x001382b4: jal 0x137fb0
    s2 = a2;                                                    // 0x001382b8: move $s2, $a2
    a0 = s0;                                                    // 0x001382bc: move $a0, $s0
    a1 = s1;                                                    // 0x001382c0: move $a1, $s1
    func_00118d70();  // 118d70                                 // 0x001382c4: jal 0x118d70
    a2 = s2;                                                    // 0x001382c8: move $a2, $s2
    a0 = 0x22 << 16;                                            // 0x001382cc: lui $a0, 0x22
    s0 = v0;                                                    // 0x001382d0: move $s0, $v0
    a0 = 0x00225020;  // a0 + 0x5020                            // 0x001382d4: addiu $a0, $a0, 0x5020
    if (s0 >= 0) goto label_0x1382e8;                           // 0x001382d8: bgez $s0, 0x1382e8
    a1 = s0;                                                    // 0x001382dc: move $a1, $s0
    func_00116508();  // 116508                                 // 0x001382e0: jal 0x116508
    /* nop */                                                   // 0x001382e4: nop 
label_0x1382e8:
    func_00137fe8();  // 137fe8                                 // 0x001382e8: jal 0x137fe8
    /* nop */                                                   // 0x001382ec: nop 
    v0 = s0;                                                    // 0x001382f0: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001382f4: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001382f8: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001382fc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00138300: ld $ra, 0x18($sp)
    return;                                                     // 0x00138304: jr $ra
    sp = sp + 0x20;                                             // 0x00138308: addiu $sp, $sp, 0x20
}