void func_006e4480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e4480: addiu $sp, $sp, -0x70
    a1 = 0x75 << 16;                                            // 0x006e4484: lui $a1, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e4488: sd $ra, 0x10($sp)
    a1 = 0x0074e0c0;  // a1 + -0x1f40                           // 0x006e448c: addiu $a1, $a1, -0x1f40
    *(vec128_t*)(sp) = s0;                                      // 0x006e4490: sq $s0, 0($sp)
    v1 = sp + 0x60;                                             // 0x006e4494: addiu $v1, $sp, 0x60
    v0 = g_0074e0c0;  // Global at 0x0074e0c0                   // 0x006e4498: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006e449c: lwc1 $f0, 8($a1)
    s0 = a0;                                                    // 0x006e44a0: move $s0, $a0
    a0 = sp + 0x20;                                             // 0x006e44a4: addiu $a0, $sp, 0x20
    *(uint64_t*)(v1) = v0;                                      // 0x006e44a8: sd $v0, 0($v1)
    func_0018fba0();  // 18fba0                                 // 0x006e44ac: jal 0x18fba0
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006e44b0: swc1 $f0, 8($v1)
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x006e44b4: lw $v1, 0x60($s0)
    a0 = 0;                                                     // 0x006e44b8: move $a0, $zero
    a1 = sp + 0x20;                                             // 0x006e44bc: addiu $a1, $sp, 0x20
    a3 = 3;                                                     // 0x006e44c0: addiu $a3, $zero, 3
    v0 = v1 << 1;                                               // 0x006e44c4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x006e44c8: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006e44cc: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x006e44d0: addu $v0, $v0, $sp
    func_005521b0();  // 5521b0                                 // 0x006e44d4: jal 0x5521b0
    a2 = v0 + 0x60;                                             // 0x006e44d8: addiu $a2, $v0, 0x60
    func_0058e1a0();  // 58e1a0                                 // 0x006e44dc: jal 0x58e1a0
    a0 = s0;                                                    // 0x006e44e0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e44e4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e44e8: lq $s0, 0($sp)
    return;                                                     // 0x006e44ec: jr $ra
    sp = sp + 0x70;                                             // 0x006e44f0: addiu $sp, $sp, 0x70
}