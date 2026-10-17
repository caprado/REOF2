void func_00343290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00343290: addiu $sp, $sp, -0x50
    a0 = a0 & 0xffff;                                           // 0x00343294: andi $a0, $a0, 0xffff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00343298: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0034329c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x003432a0: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x003432a4: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x003432a8: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x003432ac: move $s1, $a2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x003432b0: swc1 $f21, 4($sp)
    s0 = a3;                                                    // 0x003432b4: move $s0, $a3
    func_00191d30();  // 191d30                                 // 0x003432b8: jal 0x191d30
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x003432bc: swc1 $f20, 0($sp)
    a0 = s2 & 0xffff;                                           // 0x003432c0: andi $a0, $s2, 0xffff
    func_00191d30();  // 191d30                                 // 0x003432c4: jal 0x191d30
    FPU_F21 = FPU_F0;                                           // 0x003432c8: mov.s $f21, $f0
    a0 = s1 & 0xffff;                                           // 0x003432cc: andi $a0, $s1, 0xffff
    func_00191d30();  // 191d30                                 // 0x003432d0: jal 0x191d30
    FPU_F20 = FPU_F0;                                           // 0x003432d4: mov.s $f20, $f0
    a0 = s0;                                                    // 0x003432d8: move $a0, $s0
    FPU_F12 = FPU_F21;                                          // 0x003432dc: mov.s $f12, $f21
    FPU_F13 = FPU_F20;                                          // 0x003432e0: mov.s $f13, $f20
    func_00190ae0();  // 190ae0                                 // 0x003432e4: jal 0x190ae0
    FPU_F14 = FPU_F0;                                           // 0x003432e8: mov.s $f14, $f0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x003432ec: ld $ra, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x003432f0: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x003432f4: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x003432f8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x003432fc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00343300: lq $s0, 0x10($sp)
    return;                                                     // 0x00343304: jr $ra
    sp = sp + 0x50;                                             // 0x00343308: addiu $sp, $sp, 0x50
}