void func_006791c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006791c0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006791c4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006791c8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006791cc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x006791d0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x006791d4: jal 0x55eb00
    s0 = a0;                                                    // 0x006791d8: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006791dc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006791e0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006791e4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006791e8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006791ec: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x679220;                            // 0x006791f0: bgtz $v1, 0x679220
    /* nop */                                                   // 0x006791f4: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006791f8: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x800;                                            // 0x006791fc: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x679218;                           // 0x00679200: beqz $v0, 0x679218
    a0 = s0;                                                    // 0x00679204: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00679208: jal 0x685230
    a0 = s0;                                                    // 0x0067920c: move $a0, $s0
    goto label_0x679224;                                        // 0x00679210: b 0x679224
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679214: ld $ra, 0x10($sp)
label_0x679218:
    func_00684c50();  // 684c50                                 // 0x00679218: jal 0x684c50
    /* nop */                                                   // 0x0067921c: nop 
label_0x679220:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679220: ld $ra, 0x10($sp)
label_0x679224:
    s0 = *(vec128_t*)(sp);                                      // 0x00679224: lq $s0, 0($sp)
    return;                                                     // 0x00679228: jr $ra
    sp = sp + 0x20;                                             // 0x0067922c: addiu $sp, $sp, 0x20
}