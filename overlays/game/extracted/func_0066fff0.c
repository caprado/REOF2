void func_0066fff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066fff0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066fff4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066fff8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066fffc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00670000: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00670004: addiu $v0, $v0, 0x1218
    a2 = *(int32_t*)(a0);                                       // 0x00670008: lw $a2, 0($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0067000c: lw $a1, 4($a0)
    v1 = v1 << 2;                                               // 0x00670010: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00670014: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00670018: lw $v0, 0($v1)
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0067001c: lw $a0, 8($a0)
    v0 = v0 + 1;                                                // 0x00670020: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x67006c;                           // 0x00670024: beqz $a0, 0x67006c
    *(uint32_t*)(v1) = v0;                                      // 0x00670028: sw $v0, 0($v1)
    v0 = a2 << 1;                                               // 0x0067002c: sll $v0, $a2, 1
    v1 = 0x49 << 16;                                            // 0x00670030: lui $v1, 0x49
    a0 = v0 + a2;                                               // 0x00670034: addu $a0, $v0, $a2
    v1 = 0x00490210;  // v1 + 0x210                             // 0x00670038: addiu $v1, $v1, 0x210
    a0 = a0 << 2;                                               // 0x0067003c: sll $a0, $a0, 2
    v0 = 1;                                                     // 0x00670040: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x00670044: addu $v1, $v1, $a0
    v0 = v0 << a1;                                              // 0x00670048: sllv $v0, $v0, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x0067004c: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x00670050: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6700b0;                           // 0x00670054: bnez $v0, 0x6700b0
    v0 = 0;                                                     // 0x00670058: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x0067005c: jal 0x66be60
    /* nop */                                                   // 0x00670060: nop 
    goto label_0x6700b0;                                        // 0x00670064: b 0x6700b0
    v0 = 2;                                                     // 0x00670068: addiu $v0, $zero, 2
label_0x67006c:
    v0 = a2 << 1;                                               // 0x0067006c: sll $v0, $a2, 1
    v1 = 0x49 << 16;                                            // 0x00670070: lui $v1, 0x49
    a0 = v0 + a2;                                               // 0x00670074: addu $a0, $v0, $a2
    v1 = 0x00490210;  // v1 + 0x210                             // 0x00670078: addiu $v1, $v1, 0x210
    a0 = a0 << 2;                                               // 0x0067007c: sll $a0, $a0, 2
    v0 = 1;                                                     // 0x00670080: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x00670084: addu $v1, $v1, $a0
    v0 = v0 << a1;                                              // 0x00670088: sllv $v0, $v0, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x0067008c: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x00670090: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6700ac;                           // 0x00670094: beqz $v0, 0x6700ac
    /* nop */                                                   // 0x00670098: nop 
    func_0066be60();  // 66be60                                 // 0x0067009c: jal 0x66be60
    /* nop */                                                   // 0x006700a0: nop 
    goto label_0x6700b0;                                        // 0x006700a4: b 0x6700b0
    v0 = 2;                                                     // 0x006700a8: addiu $v0, $zero, 2
label_0x6700ac:
    v0 = 0;                                                     // 0x006700ac: move $v0, $zero
label_0x6700b0:
    ra = *(int64_t*)(sp);                                       // 0x006700b0: ld $ra, 0($sp)
    return;                                                     // 0x006700b4: jr $ra
    sp = sp + 0x10;                                             // 0x006700b8: addiu $sp, $sp, 0x10
}