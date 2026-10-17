void func_00670ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00670ff0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x00670ff4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00670ff8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x00670ffc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00671000: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00671004: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x00671008: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0067100c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00671010: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00671014: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x00671018: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0067101c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x671090;                           // 0x00671020: beqz $a0, 0x671090
    *(uint32_t*)(v1) = v0;                                      // 0x00671024: sw $v0, 0($v1)
    v0 = (unsigned)a1 >> 5;                                     // 0x00671028: srl $v0, $a1, 5
    v1 = a1 & 0x1f;                                             // 0x0067102c: andi $v1, $a1, 0x1f
    a0 = v0 << 2;                                               // 0x00671030: sll $a0, $v0, 2
    v0 = 1;                                                     // 0x00671034: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x00671038: sllv $v1, $v0, $v1
    v0 = 0x49 << 16;                                            // 0x0067103c: lui $v0, 0x49
    v0 = 0x0048fff0;  // v0 + -0x10                             // 0x00671040: addiu $v0, $v0, -0x10
    v0 = v0 + a0;                                               // 0x00671044: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x00671048: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x0067104c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x671080;                           // 0x00671050: beqz $v0, 0x671080
    v0 = 0x49 << 16;                                            // 0x00671054: lui $v0, 0x49
    v0 = 0x00490030;  // v0 + 0x30                              // 0x00671058: addiu $v0, $v0, 0x30
    v0 = v0 + a0;                                               // 0x0067105c: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x00671060: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x00671064: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6710ec;                           // 0x00671068: beqz $v0, 0x6710ec
    /* nop */                                                   // 0x0067106c: nop 
    func_0066be60();  // 66be60                                 // 0x00671070: jal 0x66be60
    /* nop */                                                   // 0x00671074: nop 
    goto label_0x6710f0;                                        // 0x00671078: b 0x6710f0
    v0 = 2;                                                     // 0x0067107c: addiu $v0, $zero, 2
label_0x671080:
    func_0066be60();  // 66be60                                 // 0x00671080: jal 0x66be60
    /* nop */                                                   // 0x00671084: nop 
    goto label_0x6710f0;                                        // 0x00671088: b 0x6710f0
    v0 = 2;                                                     // 0x0067108c: addiu $v0, $zero, 2
label_0x671090:
    v0 = (unsigned)a1 >> 5;                                     // 0x00671090: srl $v0, $a1, 5
    v1 = a1 & 0x1f;                                             // 0x00671094: andi $v1, $a1, 0x1f
    a0 = v0 << 2;                                               // 0x00671098: sll $a0, $v0, 2
    v0 = 1;                                                     // 0x0067109c: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006710a0: sllv $v1, $v0, $v1
    v0 = 0x49 << 16;                                            // 0x006710a4: lui $v0, 0x49
    v0 = 0x0048fff0;  // v0 + -0x10                             // 0x006710a8: addiu $v0, $v0, -0x10
    v0 = v0 + a0;                                               // 0x006710ac: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x006710b0: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006710b4: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6710f0;                           // 0x006710b8: beqz $v0, 0x6710f0
    v0 = 0;                                                     // 0x006710bc: move $v0, $zero
    v0 = 0x49 << 16;                                            // 0x006710c0: lui $v0, 0x49
    v0 = 0x00490030;  // v0 + 0x30                              // 0x006710c4: addiu $v0, $v0, 0x30
    v0 = v0 + a0;                                               // 0x006710c8: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x006710cc: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006710d0: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6710ec;                           // 0x006710d4: bnez $v0, 0x6710ec
    /* nop */                                                   // 0x006710d8: nop 
    func_0066be60();  // 66be60                                 // 0x006710dc: jal 0x66be60
    /* nop */                                                   // 0x006710e0: nop 
    goto label_0x6710f0;                                        // 0x006710e4: b 0x6710f0
    v0 = 2;                                                     // 0x006710e8: addiu $v0, $zero, 2
label_0x6710ec:
    v0 = 0;                                                     // 0x006710ec: move $v0, $zero
label_0x6710f0:
    ra = *(int64_t*)(sp);                                       // 0x006710f0: ld $ra, 0($sp)
    return;                                                     // 0x006710f4: jr $ra
    sp = sp + 0x10;                                             // 0x006710f8: addiu $sp, $sp, 0x10
}