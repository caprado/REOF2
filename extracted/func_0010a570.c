void func_0010a570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0010a570: addiu $sp, $sp, -0xc0
    v0 = a0;                                                    // 0x0010a574: move $v0, $a0
    v1 = 4;                                                     // 0x0010a578: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x0010a57c: sd $s0, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0010a580: sd $ra, 0x68($sp)
    s0 = a1;                                                    // 0x0010a584: move $s0, $a1
    *(uint64_t*)((sp) + 0x90) = a2;                             // 0x0010a588: sd $a2, 0x90($sp)
    *(uint64_t*)((sp) + 0x98) = a3;                             // 0x0010a58c: sd $a3, 0x98($sp)
    *(uint16_t*)((sp) + 0xc) = v1;                              // 0x0010a590: sh $v1, 0xc($sp)
    *(uint64_t*)((sp) + 0xa0) = t0;                             // 0x0010a594: sd $t0, 0xa0($sp)
    *(uint64_t*)((sp) + 0xa8) = t1;                             // 0x0010a598: sd $t1, 0xa8($sp)
    *(uint64_t*)((sp) + 0xb0) = t2;                             // 0x0010a59c: sd $t2, 0xb0($sp)
    *(uint64_t*)((sp) + 0xb8) = t3;                             // 0x0010a5a0: sd $t3, 0xb8($sp)
    *(float*)((sp) + 0x70) = FPU_F12;  // Store float           // 0x0010a5a4: swc1 $f12, 0x70($sp)
    *(float*)((sp) + 0x74) = FPU_F13;  // Store float           // 0x0010a5a8: swc1 $f13, 0x74($sp)
    *(float*)((sp) + 0x78) = FPU_F14;  // Store float           // 0x0010a5ac: swc1 $f14, 0x78($sp)
    *(float*)((sp) + 0x7c) = FPU_F15;  // Store float           // 0x0010a5b0: swc1 $f15, 0x7c($sp)
    *(float*)((sp) + 0x80) = FPU_F16;  // Store float           // 0x0010a5b4: swc1 $f16, 0x80($sp)
    *(float*)((sp) + 0x84) = FPU_F17;  // Store float           // 0x0010a5b8: swc1 $f17, 0x84($sp)
    *(float*)((sp) + 0x88) = FPU_F18;  // Store float           // 0x0010a5bc: swc1 $f18, 0x88($sp)
    *(float*)((sp) + 0x8c) = FPU_F19;  // Store float           // 0x0010a5c0: swc1 $f19, 0x8c($sp)
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x0010a5c4: sw $v0, 0x10($sp)
    func_0010ae00();  // 10ae00                                 // 0x0010a5c8: jal 0x10ae00
    *(uint32_t*)(sp) = v0;                                      // 0x0010a5cc: sw $v0, 0($sp)
    a0 = 0x1f << 16;                                            // 0x0010a5d0: lui $a0, 0x1f
    v1 = 0x11 << 16;                                            // 0x0010a5d4: lui $v1, 0x11
    a3 = g_001efdf0;  // Global at 0x001efdf0                   // 0x0010a5d8: lw $a3, -0x210($a0)
    a0 = sp;                                                    // 0x0010a5dc: move $a0, $sp
    v1 = 0x0010a568;  // v1 + -0x5a98                           // 0x0010a5e0: addiu $v1, $v1, -0x5a98
    a1 = s0;                                                    // 0x0010a5e4: move $a1, $s0
    a2 = sp + 0x90;                                             // 0x0010a5e8: addiu $a2, $sp, 0x90
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0010a5ec: sw $v0, 0x14($sp)
    *(uint32_t*)((sp) + 0x20) = v1;                             // 0x0010a5f0: sw $v1, 0x20($sp)
    *(uint32_t*)((sp) + 0x54) = a3;                             // 0x0010a5f4: sw $a3, 0x54($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0010a5f8: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x0010a5fc: sw $zero, 0x30($sp)
    func_0010e798();  // 10e798                                 // 0x0010a600: jal 0x10e798
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x0010a604: sw $zero, 0x44($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0010a608: ld $s0, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0010a60c: ld $ra, 0x68($sp)
    return;                                                     // 0x0010a610: jr $ra
    sp = sp + 0xc0;                                             // 0x0010a614: addiu $sp, $sp, 0xc0
}