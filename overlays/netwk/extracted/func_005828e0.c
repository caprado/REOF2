void func_005828e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005828e0: addiu $sp, $sp, -0x30
    a2 = 2;                                                     // 0x005828e4: addiu $a2, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005828e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005828ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005828f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005828f4: move $s1, $a0
    func_00587f60();  // 587f60                                 // 0x005828f8: jal 0x587f60
    s0 = a1;                                                    // 0x005828fc: move $s0, $a1
    if (v0 >= 0) goto label_0x582910;                           // 0x00582900: bgez $v0, 0x582910
    /* nop */                                                   // 0x00582904: nop 
    goto label_0x582944;                                        // 0x00582908: b 0x582944
    v0 = -1;                                                    // 0x0058290c: addiu $v0, $zero, -1
label_0x582910:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582910: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00582914: sw $zero, 4($v0)
    func_00586840();  // 586840                                 // 0x00582918: jal 0x586840
    *(uint8_t*)(s0) = 0;                                        // 0x0058291c: sb $zero, 0($s0)
    func_00586aa0();  // 586aa0                                 // 0x00582920: jal 0x586aa0
    a0 = 2;                                                     // 0x00582924: addiu $a0, $zero, 2
    if (v0 >= 0) goto label_0x582938;                           // 0x00582928: bgez $v0, 0x582938
    a0 = s1;                                                    // 0x0058292c: move $a0, $s1
    goto label_0x582944;                                        // 0x00582930: b 0x582944
    v0 = -1;                                                    // 0x00582934: addiu $v0, $zero, -1
label_0x582938:
    func_00582960();  // 582960                                 // 0x00582938: jal 0x582960
    a1 = s0;                                                    // 0x0058293c: move $a1, $s0
    v0 = 0;                                                     // 0x00582940: move $v0, $zero
label_0x582944:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00582944: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00582948: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058294c: lq $s0, 0($sp)
    return;                                                     // 0x00582950: jr $ra
    sp = sp + 0x30;                                             // 0x00582954: addiu $sp, $sp, 0x30
}