void func_006aa920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006aa920: addiu $sp, $sp, -0x10
    v0 = 0x4120 << 16;                                          // 0x006aa924: lui $v0, 0x4120
    *(uint64_t*)(sp) = ra;                                      // 0x006aa928: sd $ra, 0($sp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006aa92c: mtc1 $v0, $f13
    a2 = *(int16_t*)((a0) + 0x520);                             // 0x006aa930: lh $a2, 0x520($a0)
    if (a2 == a1) goto label_0x6aa9b4;                          // 0x006aa934: beq $a2, $a1, 0x6aa9b4
    v0 = 0x3f80 << 16;                                          // 0x006aa938: lui $v0, 0x3f80
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006aa93c: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x6aa954;                           // 0x006aa940: bnez $v1, 0x6aa954
    v0 = 1;                                                     // 0x006aa944: addiu $v0, $zero, 1
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006aa948: mtc1 $zero, $f13
    goto label_0x6aa9a4;                                        // 0x006aa94c: b 0x6aa9a4
    a1 = (int64_t)a1 << 0x30;                                   // 0x006aa950: dsll32 $a1, $a1, 0x10
label_0x6aa954:
    if (v1 != v0) goto label_0x6aa9a0;                          // 0x006aa954: bne $v1, $v0, 0x6aa9a0
    /* nop */                                                   // 0x006aa958: nop 
    v0 = 9;                                                     // 0x006aa95c: addiu $v0, $zero, 9
    if (a2 == v0) goto label_0x6aa970;                          // 0x006aa960: beq $a2, $v0, 0x6aa970
    v0 = 0xa;                                                   // 0x006aa964: addiu $v0, $zero, 0xa
    if (a2 != v0) goto label_0x6aa97c;                          // 0x006aa968: bne $a2, $v0, 0x6aa97c
    /* nop */                                                   // 0x006aa96c: nop 
label_0x6aa970:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006aa970: mtc1 $zero, $f13
    goto label_0x6aa9a0;                                        // 0x006aa974: b 0x6aa9a0
    /* nop */                                                   // 0x006aa978: nop 
label_0x6aa97c:
    v0 = 5;                                                     // 0x006aa97c: addiu $v0, $zero, 5
    if (a2 != v0) goto label_0x6aa994;                          // 0x006aa980: bne $a2, $v0, 0x6aa994
    v0 = 3;                                                     // 0x006aa984: addiu $v0, $zero, 3
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006aa988: mtc1 $zero, $f13
    goto label_0x6aa9a0;                                        // 0x006aa98c: b 0x6aa9a0
    /* nop */                                                   // 0x006aa990: nop 
label_0x6aa994:
    if (a1 != v0) goto label_0x6aa9a0;                          // 0x006aa994: bne $a1, $v0, 0x6aa9a0
    /* nop */                                                   // 0x006aa998: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006aa99c: mtc1 $zero, $f13
label_0x6aa9a0:
    a1 = (int64_t)a1 << 0x30;                                   // 0x006aa9a0: dsll32 $a1, $a1, 0x10
label_0x6aa9a4:
    func_0057cb50();  // 57cb50                                 // 0x006aa9a4: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006aa9a8: dsra32 $a1, $a1, 0x10
    goto label_0x6aa9c4;                                        // 0x006aa9ac: b 0x6aa9c4
    ra = *(int64_t*)(sp);                                       // 0x006aa9b0: ld $ra, 0($sp)
label_0x6aa9b4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aa9b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aa9b8: jal 0x55eb00
    /* nop */                                                   // 0x006aa9bc: nop 
    ra = *(int64_t*)(sp);                                       // 0x006aa9c0: ld $ra, 0($sp)
label_0x6aa9c4:
    return;                                                     // 0x006aa9c4: jr $ra
    sp = sp + 0x10;                                             // 0x006aa9c8: addiu $sp, $sp, 0x10
}