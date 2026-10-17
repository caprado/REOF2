void func_006642a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006642a0: addiu $sp, $sp, -0x40
    v0 = 7;                                                     // 0x006642a4: addiu $v0, $zero, 7
    *(uint64_t*)(sp) = ra;                                      // 0x006642a8: sd $ra, 0($sp)
    a1 = sp + 0x10;                                             // 0x006642ac: addiu $a1, $sp, 0x10
    *(uint8_t*)((sp) + 0x10) = v0;                              // 0x006642b0: sb $v0, 0x10($sp)
    a2 = 0;                                                     // 0x006642b4: move $a2, $zero
    v0 = 0x18;                                                  // 0x006642b8: addiu $v0, $zero, 0x18
    *(uint8_t*)((sp) + 0x13) = 0;                               // 0x006642bc: sb $zero, 0x13($sp)
    *(uint8_t*)((sp) + 0x12) = 0;                               // 0x006642c0: sb $zero, 0x12($sp)
    a3 = 4;                                                     // 0x006642c4: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x006642c8: sb $v0, 0x11($sp)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006642cc: lwc1 $f0, 8($a0)
    *(float*)((sp) + 0x18) = FPU_F0;  // Store float            // 0x006642d0: swc1 $f0, 0x18($sp)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x006642d4: lwc1 $f0, 0xc($a0)
    *(float*)((sp) + 0x1c) = FPU_F0;  // Store float            // 0x006642d8: swc1 $f0, 0x1c($sp)
    FPU_F0 = *(float*)((a0) + 0x10);  // Load float             // 0x006642dc: lwc1 $f0, 0x10($a0)
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x006642e0: swc1 $f0, 0x20($sp)
    v0 = *(uint16_t*)((a0) + 0x14);                             // 0x006642e4: lhu $v0, 0x14($a0)
    *(uint16_t*)((sp) + 0x24) = v0;                             // 0x006642e8: sh $v0, 0x24($sp)
    func_001af640();  // 1af640                                 // 0x006642ec: jal 0x1af640
    a0 = 9;                                                     // 0x006642f0: addiu $a0, $zero, 9
    ra = *(int64_t*)(sp);                                       // 0x006642f4: ld $ra, 0($sp)
    return;                                                     // 0x006642f8: jr $ra
    sp = sp + 0x40;                                             // 0x006642fc: addiu $sp, $sp, 0x40
}