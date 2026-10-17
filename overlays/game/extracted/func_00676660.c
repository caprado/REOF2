void func_00676660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676660: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00676664: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676668: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067666c: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 0xbb5);                              // 0x00676670: lb $a2, 0xbb5($a0)
    func_00615370();  // 615370                                 // 0x00676674: jal 0x615370
    s0 = a0;                                                    // 0x00676678: move $s0, $a0
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x0067667c: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00676680: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00676684: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00676688: addiu $a1, $s0, 0xc60
    v0 = 0x3f80 << 16;                                          // 0x0067668c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00676690: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00676694: jal 0x55eb00
    a0 = s0;                                                    // 0x00676698: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067669c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006766a0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006766a4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6766d4;                          // 0x006766a8: bne $a0, $v1, 0x6766d4
    /* nop */                                                   // 0x006766ac: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006766b0: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x006766b4: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x6766d0;                           // 0x006766b8: beqz $v1, 0x6766d0
    v1 = 2;                                                     // 0x006766bc: addiu $v1, $zero, 2
    func_00685160();  // 685160                                 // 0x006766c0: jal 0x685160
    a0 = s0;                                                    // 0x006766c4: move $a0, $s0
    goto label_0x6766d8;                                        // 0x006766c8: b 0x6766d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006766cc: ld $ra, 0x10($sp)
label_0x6766d0:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006766d0: sb $v1, 0xa($s0)
label_0x6766d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006766d4: ld $ra, 0x10($sp)
label_0x6766d8:
    s0 = *(vec128_t*)(sp);                                      // 0x006766d8: lq $s0, 0($sp)
    return;                                                     // 0x006766dc: jr $ra
    sp = sp + 0x20;                                             // 0x006766e0: addiu $sp, $sp, 0x20
}