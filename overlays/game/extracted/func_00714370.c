void func_00714370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00714370: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00714374: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00714378: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a1) + 0xbb4);                             // 0x0071437c: lbu $v1, 0xbb4($a1)
    if (v1 == 0) goto label_0x71439c;                           // 0x00714380: beqz $v1, 0x71439c
    s0 = a0;                                                    // 0x00714384: move $s0, $a0
    at = 0x31 << 16;                                            // 0x00714388: lui $at, 0x31
    a0 = *(uint16_t*)((a1) + 0x1e2);                            // 0x0071438c: lhu $a0, 0x1e2($a1)
    v1 = g_003137c2;  // Global at 0x003137c2                   // 0x00714390: lhu $v1, 0x37c2($at)
    if (a0 != v1) goto label_0x7143d0;                          // 0x00714394: bne $a0, $v1, 0x7143d0
    /* nop */                                                   // 0x00714398: nop 
label_0x71439c:
    at = 0x49 << 16;                                            // 0x0071439c: lui $at, 0x49
    v1 = g_00491290;  // Global at 0x00491290                   // 0x007143a0: lbu $v1, 0x1290($at)
    if (v1 != 0) goto label_0x7143d0;                           // 0x007143a4: bnez $v1, 0x7143d0
    /* nop */                                                   // 0x007143a8: nop 
    v1 = *(int32_t*)((a1) + 0xbbc);                             // 0x007143ac: lw $v1, 0xbbc($a1)
    v1 = v1 & 0x40;                                             // 0x007143b0: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x7143d0;                           // 0x007143b4: beqz $v1, 0x7143d0
    /* nop */                                                   // 0x007143b8: nop 
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x007143bc: lbu $a0, 3($s0)
    v1 = 3;                                                     // 0x007143c0: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x007143c4: sb $a0, 4($s0)
    goto label_0x7143f8;                                        // 0x007143c8: b 0x7143f8
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x007143cc: sb $v1, 3($s0)
label_0x7143d0:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x007143d0: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x007143d4: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x007143d8: jal 0x543620
    a1 = 0;                                                     // 0x007143dc: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x007143e0: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x007143e4: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x007143e8: jal 0x543620
    a1 = 0;                                                     // 0x007143ec: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x007143f0: jal 0x58e1a0
    a0 = s0;                                                    // 0x007143f4: move $a0, $s0
label_0x7143f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007143f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007143fc: lq $s0, 0($sp)
    return;                                                     // 0x00714400: jr $ra
    sp = sp + 0x20;                                             // 0x00714404: addiu $sp, $sp, 0x20
}