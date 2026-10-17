void func_006ad690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ad690: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006ad694: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ad698: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ad69c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ad6a0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6ad6e0;                          // 0x006ad6a4: beq $a1, $v1, 0x6ad6e0
    s0 = a0;                                                    // 0x006ad6a8: move $s0, $a0
    if (a1 == 0) goto label_0x6ad6bc;                           // 0x006ad6ac: beqz $a1, 0x6ad6bc
    /* nop */                                                   // 0x006ad6b0: nop 
    goto label_0x6ad718;                                        // 0x006ad6b4: b 0x6ad718
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad6b8: ld $ra, 0x10($sp)
label_0x6ad6bc:
    v0 = a1 + 1;                                                // 0x006ad6bc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ad6c0: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x006ad6c4: move $a1, $zero
    func_006b12f0();  // 6b12f0                                 // 0x006ad6c8: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ad6cc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006ad6d0: jal 0x55efb0
    a0 = s0;                                                    // 0x006ad6d4: move $a0, $s0
    goto label_0x6ad714;                                        // 0x006ad6d8: b 0x6ad714
    /* nop */                                                   // 0x006ad6dc: nop 
label_0x6ad6e0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006ad6e0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006ad6e4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ad6e8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ad6ec: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ad6f0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6ad708;                           // 0x006ad6f4: bgez $v0, 0x6ad708
    v0 = 0x3f80 << 16;                                          // 0x006ad6f8: lui $v0, 0x3f80
    func_006af250();  // 6af250                                 // 0x006ad6fc: jal 0x6af250
    /* nop */                                                   // 0x006ad700: nop 
    v0 = 0x3f80 << 16;                                          // 0x006ad704: lui $v0, 0x3f80
label_0x6ad708:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ad708: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ad70c: jal 0x55eb00
    a0 = s0;                                                    // 0x006ad710: move $a0, $s0
label_0x6ad714:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad714: ld $ra, 0x10($sp)
label_0x6ad718:
    s0 = *(vec128_t*)(sp);                                      // 0x006ad718: lq $s0, 0($sp)
    return;                                                     // 0x006ad71c: jr $ra
    sp = sp + 0x20;                                             // 0x006ad720: addiu $sp, $sp, 0x20
}