void func_006834d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006834d0: addiu $sp, $sp, -0x20
    a2 = 0x800;                                                 // 0x006834d4: addiu $a2, $zero, 0x800
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006834d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006834dc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xac8);                             // 0x006834e0: lw $v1, 0xac8($a0)
    s0 = a0;                                                    // 0x006834e4: move $s0, $a0
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006834e8: lh $v0, 0x92($a0)
    v0 = v1 - v0;                                               // 0x006834ec: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x006834f0: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x006834f4: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006834f8: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x683528;                           // 0x006834fc: beqz $v0, 0x683528
    /* nop */                                                   // 0x00683500: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00683504: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00683508: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0068350c: sb $v0, 0xa($s0)
    FPU_F2 = *(float*)((s0) + 0xd60);  // Load float            // 0x00683510: lwc1 $f2, 0xd60($s0)
    FPU_F1 = *(float*)((s0) + 0xd64);  // Load float            // 0x00683514: lwc1 $f1, 0xd64($s0)
    FPU_F0 = *(float*)((s0) + 0xd68);  // Load float            // 0x00683518: lwc1 $f0, 0xd68($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0068351c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00683520: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00683524: swc1 $f0, 0x40($s0)
label_0x683528:
    v0 = 0x3f80 << 16;                                          // 0x00683528: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068352c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00683530: jal 0x55eb00
    a0 = s0;                                                    // 0x00683534: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683538: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068353c: lq $s0, 0($sp)
    return;                                                     // 0x00683540: jr $ra
    sp = sp + 0x20;                                             // 0x00683544: addiu $sp, $sp, 0x20
}