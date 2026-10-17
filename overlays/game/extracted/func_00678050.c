void func_00678050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678050: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678054: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00678058: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x0067805c: lh $v0, 0xc($a0)
    v0 = v0 + -1;                                               // 0x00678060: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x00678064: sh $v0, 0xc($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00678068: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067806c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x67809c;                            // 0x00678070: bgtz $v0, 0x67809c
    s0 = a0;                                                    // 0x00678074: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00678078: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x800;                                            // 0x0067807c: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x678098;                           // 0x00678080: beqz $v0, 0x678098
    v0 = 1;                                                     // 0x00678084: addiu $v0, $zero, 1
    func_00685160();  // 685160                                 // 0x00678088: jal 0x685160
    /* nop */                                                   // 0x0067808c: nop 
    goto label_0x6780a0;                                        // 0x00678090: b 0x6780a0
    v0 = 0x3f80 << 16;                                          // 0x00678094: lui $v0, 0x3f80
label_0x678098:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00678098: sb $v0, 0xa($s0)
label_0x67809c:
    v0 = 0x3f80 << 16;                                          // 0x0067809c: lui $v0, 0x3f80
label_0x6780a0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006780a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006780a4: jal 0x55eb00
    a0 = s0;                                                    // 0x006780a8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006780ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006780b0: lq $s0, 0($sp)
    return;                                                     // 0x006780b4: jr $ra
    sp = sp + 0x20;                                             // 0x006780b8: addiu $sp, $sp, 0x20
}