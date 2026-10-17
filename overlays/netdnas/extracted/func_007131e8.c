void func_007131e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007131e8: addiu $sp, $sp, -0x30
    a2 = 0x74 << 16;                                            // 0x007131ec: lui $a2, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007131f0: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x007131f4: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007131f8: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x007131fc: move $s1, $a0
    a1 = sp;                                                    // 0x00713200: move $a1, $sp
    a2 = 0x007467d0;  // a2 + 0x67d0                            // 0x00713204: addiu $a2, $a2, 0x67d0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00713208: sd $ra, 0x20($sp)
    func_0070b5b8();  // 70b5b8                                 // 0x0071320c: jal 0x70b5b8
    a0 = s0;                                                    // 0x00713210: move $a0, $s0
    a0 = s0;                                                    // 0x00713214: move $a0, $s0
    a1 = s1;                                                    // 0x00713218: move $a1, $s1
    if (v0 != 0) goto label_0x713268;                           // 0x0071321c: bnez $v0, 0x713268
    a2 = 0x10;                                                  // 0x00713220: addiu $a2, $zero, 0x10
    func_0070b838();  // 70b838                                 // 0x00713224: jal 0x70b838
    /* nop */                                                   // 0x00713228: nop 
    if (v0 != 0) goto label_0x71326c;                           // 0x0071322c: bnez $v0, 0x71326c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00713230: ld $s0, 0x10($sp)
    a0 = *(int32_t*)(sp);                                       // 0x00713234: lw $a0, 0($sp)
    a1 = *(int32_t*)(s1);                                       // 0x00713238: lw $a1, 0($s1)
    v1 = *(int32_t*)(a0);                                       // 0x0071323c: lw $v1, 0($a0)
    *(uint32_t*)(a1) = v1;                                      // 0x00713240: sw $v1, 0($a1)
    a0 = *(int32_t*)(sp);                                       // 0x00713244: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00713248: lw $v1, 4($a0)
    *(uint32_t*)((a1) + 4) = v1;                                // 0x0071324c: sw $v1, 4($a1)
    a0 = *(int32_t*)(sp);                                       // 0x00713250: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x00713254: lw $v1, 8($a0)
    *(uint32_t*)((a1) + 8) = v1;                                // 0x00713258: sw $v1, 8($a1)
    a0 = *(int32_t*)(sp);                                       // 0x0071325c: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00713260: lw $v1, 0xc($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x00713264: sw $v1, 0xc($a1)
label_0x713268:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00713268: ld $s0, 0x10($sp)
label_0x71326c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071326c: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00713270: ld $ra, 0x20($sp)
    return;                                                     // 0x00713274: jr $ra
    sp = sp + 0x30;                                             // 0x00713278: addiu $sp, $sp, 0x30
}