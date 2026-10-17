void func_00662070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00662070: addiu $sp, $sp, -0x30
    v0 = 0xa;                                                   // 0x00662074: addiu $v0, $zero, 0xa
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00662078: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066207c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00662080: sq $s0, 0($sp)
    v1 = g_0024afb4;  // Global at 0x0024afb4 (gp-0x613c)       // 0x00662084: lh $v1, -0x613c($gp)
    if (v1 != v0) goto label_0x662098;                          // 0x00662088: bne $v1, $v0, 0x662098
    s1 = a0;                                                    // 0x0066208c: move $s1, $a0
    goto label_0x66217c;                                        // 0x00662090: b 0x66217c
    v0 = 0;                                                     // 0x00662094: move $v0, $zero
label_0x662098:
    s0 = *(uint8_t*)((s1) + 3);                                 // 0x00662098: lbu $s0, 3($s1)
    v0 = 0x39 << 16;                                            // 0x0066209c: lui $v0, 0x39
    v1 = v1 << 2;                                               // 0x006620a0: sll $v1, $v1, 2
    v0 = 0x00388320;  // v0 + -0x7ce0                           // 0x006620a4: addiu $v0, $v0, -0x7ce0
    v0 = v0 + v1;                                               // 0x006620a8: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = s1;                                      // 0x006620ac: sw $s1, 0($v0)
    v1 = g_0024afb4;  // Global at 0x0024afb4 (gp-0x613c)       // 0x006620b0: lh $v1, -0x613c($gp)
    v0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x006620b4: lw $v0, -0x6134($gp)
    v1 = v1 + 1;                                                // 0x006620b8: addiu $v1, $v1, 1
    if (v0 != s1) goto label_0x662104;                          // 0x006620bc: bne $v0, $s1, 0x662104
    g_0024afb4 = v1;  // Global at 0x0024afb4 (gp-0x613c)       // 0x006620c0: sh $v1, -0x613c($gp)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006620c4: lw $v0, 0x1c($s1)
    if (v0 != 0) goto label_0x6620dc;                           // 0x006620c8: bnez $v0, 0x6620dc
    /* nop */                                                   // 0x006620cc: nop 
    g_0024afb8 = 0;  // Global at 0x0024afb8 (gp-0x6138)        // 0x006620d0: sw $zero, -0x6138($gp)
    goto label_0x6620e8;                                        // 0x006620d4: b 0x6620e8
    g_0024afbc = 0;  // Global at 0x0024afbc (gp-0x6134)        // 0x006620d8: sw $zero, -0x6134($gp)
label_0x6620dc:
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x006620dc: sw $zero, 0x20($v0)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006620e0: lw $v0, 0x1c($s1)
    g_0024afbc = v0;  // Global at 0x0024afbc (gp-0x6134)       // 0x006620e4: sw $v0, -0x6134($gp)
label_0x6620e8:
    a0 = s1;                                                    // 0x006620e8: move $a0, $s1
    a1 = 0;                                                     // 0x006620ec: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006620f0: jal 0x107c70
    a2 = 0x1180;                                                // 0x006620f4: addiu $a2, $zero, 0x1180
    *(uint8_t*)((s1) + 3) = s0;                                 // 0x006620f8: sb $s0, 3($s1)
    goto label_0x66217c;                                        // 0x006620fc: b 0x66217c
    v0 = 1;                                                     // 0x00662100: addiu $v0, $zero, 1
label_0x662104:
    v0 = g_0024afb8;  // Global at 0x0024afb8 (gp-0x6138)       // 0x00662104: lw $v0, -0x6138($gp)
    if (v0 != s1) goto label_0x662150;                          // 0x00662108: bne $v0, $s1, 0x662150
    /* nop */                                                   // 0x0066210c: nop 
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x00662110: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x662128;                           // 0x00662114: bnez $v0, 0x662128
    /* nop */                                                   // 0x00662118: nop 
    g_0024afb8 = 0;  // Global at 0x0024afb8 (gp-0x6138)        // 0x0066211c: sw $zero, -0x6138($gp)
    goto label_0x662134;                                        // 0x00662120: b 0x662134
    g_0024afbc = 0;  // Global at 0x0024afbc (gp-0x6134)        // 0x00662124: sw $zero, -0x6134($gp)
label_0x662128:
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x00662128: sw $zero, 0x1c($v0)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x0066212c: lw $v0, 0x20($s1)
    g_0024afb8 = v0;  // Global at 0x0024afb8 (gp-0x6138)       // 0x00662130: sw $v0, -0x6138($gp)
label_0x662134:
    a0 = s1;                                                    // 0x00662134: move $a0, $s1
    a1 = 0;                                                     // 0x00662138: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0066213c: jal 0x107c70
    a2 = 0x1180;                                                // 0x00662140: addiu $a2, $zero, 0x1180
    *(uint8_t*)((s1) + 3) = s0;                                 // 0x00662144: sb $s0, 3($s1)
    goto label_0x66217c;                                        // 0x00662148: b 0x66217c
    v0 = 1;                                                     // 0x0066214c: addiu $v0, $zero, 1
label_0x662150:
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x00662150: lw $v1, 0x1c($s1)
    a1 = 0;                                                     // 0x00662154: move $a1, $zero
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x00662158: lw $v0, 0x20($s1)
    a2 = 0x1180;                                                // 0x0066215c: addiu $a2, $zero, 0x1180
    *(uint32_t*)((v0) + 0x1c) = v1;                             // 0x00662160: sw $v1, 0x1c($v0)
    v1 = *(int32_t*)((s1) + 0x20);                              // 0x00662164: lw $v1, 0x20($s1)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x00662168: lw $v0, 0x1c($s1)
    func_00107c70();  // 107c70                                 // 0x0066216c: jal 0x107c70
    *(uint32_t*)((v0) + 0x20) = v1;                             // 0x00662170: sw $v1, 0x20($v0)
    *(uint8_t*)((s1) + 3) = s0;                                 // 0x00662174: sb $s0, 3($s1)
    v0 = 1;                                                     // 0x00662178: addiu $v0, $zero, 1
label_0x66217c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066217c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00662180: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00662184: lq $s0, 0($sp)
    return;                                                     // 0x00662188: jr $ra
    sp = sp + 0x30;                                             // 0x0066218c: addiu $sp, $sp, 0x30
}