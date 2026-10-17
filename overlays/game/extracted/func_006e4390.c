void func_006e4390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e4390: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e4394: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e4398: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e439c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006e43a0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006e43a4: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x006e43a8: move $s1, $zero
    v0 = s1 << 2;                                               // 0x006e43ac: sll $v0, $s1, 2
label_0x6e43b0:
    v0 = s2 + v0;                                               // 0x006e43b0: addu $v0, $s2, $v0
    s0 = *(int32_t*)((v0) + 0x60);                              // 0x006e43b4: lw $s0, 0x60($v0)
    if (s0 == 0) goto label_0x6e4440;                           // 0x006e43b8: beqz $s0, 0x6e4440
    a0 = s0 + -1;                                               // 0x006e43bc: addiu $a0, $s0, -1
    v1 = 0x75 << 16;                                            // 0x006e43c0: lui $v1, 0x75
    a1 = a0 << 1;                                               // 0x006e43c4: sll $a1, $a0, 1
    v0 = 0x0024a3a0;  // gp-0x6d50                              // 0x006e43c8: addiu $v0, $gp, -0x6d50
    a0 = a1 + a0;                                               // 0x006e43cc: addu $a0, $a1, $a0
    v0 = v0 + a1;                                               // 0x006e43d0: addu $v0, $v0, $a1
    a1 = *(int16_t*)(v0);                                       // 0x006e43d4: lh $a1, 0($v0)
    v1 = 0x0074e078;  // v1 + -0x1f88                           // 0x006e43d8: addiu $v1, $v1, -0x1f88
    a0 = a0 << 2;                                               // 0x006e43dc: sll $a0, $a0, 2
    func_005b1190();  // 5b1190                                 // 0x006e43e0: jal 0x5b1190
    a0 = v1 + a0;                                               // 0x006e43e4: addu $a0, $v1, $a0
    v0 = s0 + -1;                                               // 0x006e43e8: addiu $v0, $s0, -1
    if (v0 != 0) goto label_0x6e4440;                           // 0x006e43ec: bnez $v0, 0x6e4440
    /* nop */                                                   // 0x006e43f0: nop 
    s0 = 0;                                                     // 0x006e43f4: move $s0, $zero
label_0x6e43f8:
    func_001ae5c0();  // 1ae5c0                                 // 0x006e43f8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006e43fc: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006e4400: andi $v1, $v0, 0xffff
    v0 = s0 << 1;                                               // 0x006e4404: sll $v0, $s0, 1
    a1 = v1 & 0x1f;                                             // 0x006e4408: andi $a1, $v1, 0x1f
    v0 = v0 + s0;                                               // 0x006e440c: addu $v0, $v0, $s0
    v1 = v0 << 2;                                               // 0x006e4410: sll $v1, $v0, 2
    v0 = 0x75 << 16;                                            // 0x006e4414: lui $v0, 0x75
    v0 = 0x0074e090;  // v0 + -0x1f70                           // 0x006e4418: addiu $v0, $v0, -0x1f70
    a0 = v0 + v1;                                               // 0x006e441c: addu $a0, $v0, $v1
    v0 = 0x3f80 << 16;                                          // 0x006e4420: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e4424: mtc1 $v0, $f12
    func_005b10d0();  // 5b10d0                                 // 0x006e4428: jal 0x5b10d0
    /* nop */                                                   // 0x006e442c: nop 
    s0 = s0 + 1;                                                // 0x006e4430: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x006e4434: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x6e43f8;                           // 0x006e4438: bnez $v0, 0x6e43f8
    /* nop */                                                   // 0x006e443c: nop 
label_0x6e4440:
    s1 = s1 + 1;                                                // 0x006e4440: addiu $s1, $s1, 1
    v0 = (s1 < 5) ? 1 : 0;                                      // 0x006e4444: slti $v0, $s1, 5
    if (v0 != 0) goto label_0x6e43b0;                           // 0x006e4448: bnez $v0, 0x6e43b0
    v0 = s1 << 2;                                               // 0x006e444c: sll $v0, $s1, 2
    a0 = 0;                                                     // 0x006e4450: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e4454: jal 0x1b8170
    a1 = 0x174;                                                 // 0x006e4458: addiu $a1, $zero, 0x174
    func_0058e1a0();  // 58e1a0                                 // 0x006e445c: jal 0x58e1a0
    a0 = s2;                                                    // 0x006e4460: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e4464: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e4468: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e446c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e4470: lq $s0, 0($sp)
    return;                                                     // 0x006e4474: jr $ra
    sp = sp + 0x40;                                             // 0x006e4478: addiu $sp, $sp, 0x40
}