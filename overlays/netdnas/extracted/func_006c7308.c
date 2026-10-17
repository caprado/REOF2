void func_006c7308() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c7308: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c730c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c7310: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c7314: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c7318: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006c731c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6c7364;                           // 0x006c7320: beqz $v0, 0x6c7364
    s1 = 0;                                                     // 0x006c7324: move $s1, $zero
    a0 = 0;                                                     // 0x006c7328: move $a0, $zero
    v0 = a0 + s0;                                               // 0x006c732c: addu $v0, $a0, $s0
    s1 = s1 + 1;                                                // 0x006c7330: addiu $s1, $s1, 1
    /* nop */                                                   // 0x006c7334: nop 
label_0x6c7338:
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006c7338: lw $a3, 0xc($v0)
    a0 = *(int32_t*)(v0);                                       // 0x006c733c: lw $a0, 0($v0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006c7340: lw $a1, 4($v0)
    func_006c6f80();  // 6c6f80                                 // 0x006c7344: jal 0x6c6f80
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006c7348: lw $a2, 8($v0)
    v1 = s1 << 4;                                               // 0x006c734c: sll $v1, $s1, 4
    a0 = v1;                                                    // 0x006c7350: move $a0, $v1
    v0 = a0 + s0;                                               // 0x006c7354: addu $v0, $a0, $s0
    v1 = *(int32_t*)(v0);                                       // 0x006c7358: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6c7338;                           // 0x006c735c: bnez $v1, 0x6c7338
    s1 = s1 + 1;                                                // 0x006c7360: addiu $s1, $s1, 1
label_0x6c7364:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c7364: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006c7368: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c736c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c7370: ld $s0, 0($sp)
    return;                                                     // 0x006c7374: jr $ra
    sp = sp + 0x30;                                             // 0x006c7378: addiu $sp, $sp, 0x30
}