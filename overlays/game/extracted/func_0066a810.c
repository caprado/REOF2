void func_0066a810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066a810: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066a814: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066a818: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xd44);                             // 0x0066a81c: lbu $v1, 0xd44($a0)
    if (v1 == 0) goto label_0x66a8b0;                           // 0x0066a820: beqz $v1, 0x66a8b0
    s0 = a0;                                                    // 0x0066a824: move $s0, $a0
    func_0066b370();  // 66b370                                 // 0x0066a828: jal 0x66b370
    /* nop */                                                   // 0x0066a82c: nop 
    if (v0 == 0) goto label_0x66a8b0;                           // 0x0066a830: beqz $v0, 0x66a8b0
    a0 = s0;                                                    // 0x0066a834: move $a0, $s0
    func_0066afe0();  // 66afe0                                 // 0x0066a838: jal 0x66afe0
    /* nop */                                                   // 0x0066a83c: nop 
    v0 = *(uint8_t*)((s0) + 0xd3f);                             // 0x0066a840: lbu $v0, 0xd3f($s0)
    a2 = 1;                                                     // 0x0066a844: addiu $a2, $zero, 1
    v0 = v0 + 1;                                                // 0x0066a848: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xd3f) = v0;                             // 0x0066a84c: sb $v0, 0xd3f($s0)
    v0 = *(uint8_t*)((s0) + 0xd3f);                             // 0x0066a850: lbu $v0, 0xd3f($s0)
    v0 = v0 & 7;                                                // 0x0066a854: andi $v0, $v0, 7
    *(uint8_t*)((s0) + 0xd3f) = v0;                             // 0x0066a858: sb $v0, 0xd3f($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x0066a85c: lbu $v0, 0xb37($s0)
    if (v0 != a2) goto label_0x66a890;                          // 0x0066a860: bne $v0, $a2, 0x66a890
    /* nop */                                                   // 0x0066a864: nop 
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x0066a868: lbu $v1, 0xd3f($s0)
    v0 = 0x00249d10;  // gp-0x73e0                              // 0x0066a86c: addiu $v0, $gp, -0x73e0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066a870: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0066a874: move $a0, $s0
    v0 = v0 + v1;                                               // 0x0066a878: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x0066a87c: lbu $a1, 0($v0)
    func_00669b60();  // 669b60                                 // 0x0066a880: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x0066a884: mov.s $f13, $f12
    goto label_0x66a8b4;                                        // 0x0066a888: b 0x66a8b4
    *(uint8_t*)((s0) + 0xd44) = 0;                              // 0x0066a88c: sb $zero, 0xd44($s0)
label_0x66a890:
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x0066a890: lbu $v1, 0xd3f($s0)
    v0 = 0x00249d18;  // gp-0x73d8                              // 0x0066a894: addiu $v0, $gp, -0x73d8
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066a898: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0066a89c: move $a0, $s0
    v0 = v0 + v1;                                               // 0x0066a8a0: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x0066a8a4: lbu $a1, 0($v0)
    func_00669b60();  // 669b60                                 // 0x0066a8a8: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x0066a8ac: mov.s $f13, $f12
label_0x66a8b0:
    *(uint8_t*)((s0) + 0xd44) = 0;                              // 0x0066a8b0: sb $zero, 0xd44($s0)
label_0x66a8b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066a8b4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066a8b8: lq $s0, 0($sp)
    return;                                                     // 0x0066a8bc: jr $ra
    sp = sp + 0x20;                                             // 0x0066a8c0: addiu $sp, $sp, 0x20
}