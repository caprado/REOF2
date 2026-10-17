void func_0055f870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055f870: addiu $sp, $sp, -0x40
    at = 0x64 << 16;                                            // 0x0055f874: lui $at, 0x64
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055f878: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f87c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055f880: sq $s0, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055f884: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55f904;                           // 0x0055f888: bnez $v0, 0x55f904
    a0 = 0;                                                     // 0x0055f88c: move $a0, $zero
    a1 = 0x67 << 16;                                            // 0x0055f890: lui $a1, 0x67
    a0 = sp + 0x3f;                                             // 0x0055f894: addiu $a0, $sp, 0x3f
    func_005582e0();  // 5582e0                                 // 0x0055f898: jal 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055f89c: addiu $a1, $a1, 0x1c50
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0055f8a0: lbu $v1, 0x3f($sp)
    s0 = 0x67 << 16;                                            // 0x0055f8a4: lui $s0, 0x67
    at = 0x67 << 16;                                            // 0x0055f8a8: lui $at, 0x67
    s0 = 0x0066e5bc;  // s0 + -0x1a44                           // 0x0055f8ac: addiu $s0, $s0, -0x1a44
    s1 = 0;                                                     // 0x0055f8b0: move $s1, $zero
    goto label_0x55f8f0;                                        // 0x0055f8b4: b 0x55f8f0
    g_0066e5b8 = v1;  // Global at 0x0066e5b8                   // 0x0055f8b8: sb $v1, -0x1a48($at)
label_0x55f8bc:
    a1 = 8;                                                     // 0x0055f8bc: addiu $a1, $zero, 8
    func_005583f0();  // 5583f0                                 // 0x0055f8c0: jal 0x5583f0
    a2 = v0;                                                    // 0x0055f8c4: move $a2, $v0
    a0 = s0 + 8;                                                // 0x0055f8c8: addiu $a0, $s0, 8
    a1 = 0x10;                                                  // 0x0055f8cc: addiu $a1, $zero, 0x10
    func_005583f0();  // 5583f0                                 // 0x0055f8d0: jal 0x5583f0
    a2 = v0;                                                    // 0x0055f8d4: move $a2, $v0
    a0 = s0 + 0x1c;                                             // 0x0055f8d8: addiu $a0, $s0, 0x1c
    a1 = 0xf0;                                                  // 0x0055f8dc: addiu $a1, $zero, 0xf0
    func_005583f0();  // 5583f0                                 // 0x0055f8e0: jal 0x5583f0
    a2 = v0;                                                    // 0x0055f8e4: move $a2, $v0
    s0 = s0 + 0x10c;                                            // 0x0055f8e8: addiu $s0, $s0, 0x10c
    s1 = s1 + 1;                                                // 0x0055f8ec: addiu $s1, $s1, 1
label_0x55f8f0:
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0055f8f0: lbu $v1, 0x3f($sp)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x0055f8f4: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x55f8bc;                           // 0x0055f8f8: bnez $v1, 0x55f8bc
    a0 = s0;                                                    // 0x0055f8fc: move $a0, $s0
    a0 = 0;                                                     // 0x0055f900: move $a0, $zero
label_0x55f904:
    func_005578f0();  // 5578f0                                 // 0x0055f904: jal 0x5578f0
    /* nop */                                                   // 0x0055f908: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055f90c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f910: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f914: lq $s0, 0($sp)
    return;                                                     // 0x0055f918: jr $ra
    sp = sp + 0x40;                                             // 0x0055f91c: addiu $sp, $sp, 0x40
}