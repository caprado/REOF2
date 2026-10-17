void func_006e7568() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e7568: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006e756c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e7570: sd $ra, 0x40($sp)
    func_006eb838();  // 6eb838                                 // 0x006e7574: jal 0x6eb838
    s0 = a0;                                                    // 0x006e7578: move $s0, $a0
    v1 = *(uint8_t*)(s0);                                       // 0x006e757c: lbu $v1, 0($s0)
    a2 = 0x300 << 16;                                           // 0x006e7580: lui $a2, 0x300
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x006e7584: lbu $v0, 1($s0)
    a0 = s0;                                                    // 0x006e7588: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x006e758c: lbu $a1, 2($s0)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006e7590: dsll $v1, $v1, 0x10
    v0 = v0 << 8;  // 64-bit                                    // 0x006e7594: dsll $v0, $v0, 8
    v1 = v1 | a1;                                               // 0x006e7598: or $v1, $v1, $a1
    v0 = v0 | a2;                                               // 0x006e759c: or $v0, $v0, $a2
    v1 = v1 | v0;                                               // 0x006e75a0: or $v1, $v1, $v0
    func_006ebfe0();  // 6ebfe0                                 // 0x006e75a4: jal 0x6ebfe0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006e75a8: sd $v1, 8($sp)
    if (v0 != 0) goto label_0x6e75c0;                           // 0x006e75ac: bnez $v0, 0x6e75c0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e75b0: ld $ra, 0x40($sp)
    func_006e9930();  // 6e9930                                 // 0x006e75b4: jal 0x6e9930
    a0 = s0;                                                    // 0x006e75b8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e75bc: ld $ra, 0x40($sp)
label_0x6e75c0:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006e75c0: ld $s0, 0x30($sp)
    return;                                                     // 0x006e75c4: jr $ra
    sp = sp + 0x50;                                             // 0x006e75c8: addiu $sp, $sp, 0x50
}