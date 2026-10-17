void func_00680740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00680740: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00680744: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00680748: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0068074c: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00680750: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00680754: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x00680758: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0068075c: sb $a3, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00680760: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680764: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00680768: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0068076c: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680770: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00680774: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00680778: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0068077c: lbu $v1, 0xa($a0)
    if (v1 == a3) goto label_0x6807c0;                          // 0x00680780: beq $v1, $a3, 0x6807c0
    s0 = a0;                                                    // 0x00680784: move $s0, $a0
    if (v1 == 0) goto label_0x680798;                           // 0x00680788: beqz $v1, 0x680798
    /* nop */                                                   // 0x0068078c: nop 
    goto label_0x6807d4;                                        // 0x00680790: b 0x6807d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680794: ld $ra, 0x10($sp)
label_0x680798:
    v0 = v1 + 1;                                                // 0x00680798: addiu $v0, $v1, 1
    a1 = 3;                                                     // 0x0068079c: addiu $a1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006807a0: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x006807a4: move $a2, $zero
    func_00686670();  // 686670                                 // 0x006807a8: jal 0x686670
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x006807ac: sb $a3, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x006807b0: jal 0x55efb0
    a0 = s0;                                                    // 0x006807b4: move $a0, $s0
    goto label_0x6807d0;                                        // 0x006807b8: b 0x6807d0
    /* nop */                                                   // 0x006807bc: nop 
label_0x6807c0:
    v0 = 0x3f80 << 16;                                          // 0x006807c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006807c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006807c8: jal 0x55eb00
    *(uint8_t*)((s0) + 0xc9e) = a3;                             // 0x006807cc: sb $a3, 0xc9e($s0)
label_0x6807d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006807d0: ld $ra, 0x10($sp)
label_0x6807d4:
    s0 = *(vec128_t*)(sp);                                      // 0x006807d4: lq $s0, 0($sp)
    return;                                                     // 0x006807d8: jr $ra
    sp = sp + 0x20;                                             // 0x006807dc: addiu $sp, $sp, 0x20
}