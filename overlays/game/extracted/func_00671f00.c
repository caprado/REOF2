void func_00671f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00671f00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00671f04: sd $ra, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x00671f08: lw $a1, 0($a0)
    a2 = *(int32_t*)((a0) + 8);                                 // 0x00671f0c: lw $a2, 8($a0)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x00671f10: sltiu $at, $a1, 8
    if (at != 0) goto label_0x671f24;                           // 0x00671f14: bnez $at, 0x671f24
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00671f18: lw $v0, 4($a0)
    goto label_0x672088;                                        // 0x00671f1c: b 0x672088
    v0 = 0;                                                     // 0x00671f20: move $v0, $zero
label_0x671f24:
    at = 0x49 << 16;                                            // 0x00671f24: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x00671f28: lui $v1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x00671f2c: lbu $a0, 0x1291($at)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x00671f30: addiu $v1, $v1, 0x1218
    a0 = a0 << 2;                                               // 0x00671f34: sll $a0, $a0, 2
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x00671f38: sltiu $at, $a2, 6
    a0 = v1 + a0;                                               // 0x00671f3c: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00671f40: lw $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x00671f44: addiu $v1, $v1, 1
    if (at == 0) goto label_0x672084;                           // 0x00671f48: beqz $at, 0x672084
    *(uint32_t*)(a0) = v1;                                      // 0x00671f4c: sw $v1, 0($a0)
    a0 = 0x75 << 16;                                            // 0x00671f50: lui $a0, 0x75
    v1 = a2 << 2;                                               // 0x00671f54: sll $v1, $a2, 2
    a0 = 0x00753920;  // a0 + 0x3920                            // 0x00671f58: addiu $a0, $a0, 0x3920
    v1 = v1 + a0;                                               // 0x00671f5c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00671f60: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00671f64: jr $v1
    /* nop */                                                   // 0x00671f68: nop 
label_0x671f6c:
    v1 = 0x49 << 16;                                            // 0x00671f6c: lui $v1, 0x49
    a0 = a1 << 2;                                               // 0x00671f70: sll $a0, $a1, 2
    v1 = 0x00491268;  // v1 + 0x1268                            // 0x00671f74: addiu $v1, $v1, 0x1268
    v1 = v1 + a0;                                               // 0x00671f78: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00671f7c: lw $v1, 0($v1)
    if (v1 == v0) goto label_0x672084;                          // 0x00671f80: beq $v1, $v0, 0x672084
    /* nop */                                                   // 0x00671f84: nop 
    func_0066be60();  // 66be60                                 // 0x00671f88: jal 0x66be60
    /* nop */                                                   // 0x00671f8c: nop 
    goto label_0x672088;                                        // 0x00671f90: b 0x672088
    v0 = 2;                                                     // 0x00671f94: addiu $v0, $zero, 2
label_0x671f98:
    v1 = 0x49 << 16;                                            // 0x00671f98: lui $v1, 0x49
    a0 = a1 << 2;                                               // 0x00671f9c: sll $a0, $a1, 2
    v1 = 0x00491268;  // v1 + 0x1268                            // 0x00671fa0: addiu $v1, $v1, 0x1268
    v1 = v1 + a0;                                               // 0x00671fa4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00671fa8: lw $v1, 0($v1)
    if (v1 != v0) goto label_0x672084;                          // 0x00671fac: bne $v1, $v0, 0x672084
    /* nop */                                                   // 0x00671fb0: nop 
    func_0066be60();  // 66be60                                 // 0x00671fb4: jal 0x66be60
    /* nop */                                                   // 0x00671fb8: nop 
    goto label_0x672088;                                        // 0x00671fbc: b 0x672088
    v0 = 2;                                                     // 0x00671fc0: addiu $v0, $zero, 2
label_0x671fc4:
    v1 = 0x49 << 16;                                            // 0x00671fc4: lui $v1, 0x49
    a0 = a1 << 2;                                               // 0x00671fc8: sll $a0, $a1, 2
    v1 = 0x00491268;  // v1 + 0x1268                            // 0x00671fcc: addiu $v1, $v1, 0x1268
    v1 = v1 + a0;                                               // 0x00671fd0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00671fd4: lw $v1, 0($v1)
    at = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x00671fd8: sltu $at, $v1, $v0
    if (at == 0) goto label_0x672084;                           // 0x00671fdc: beqz $at, 0x672084
    /* nop */                                                   // 0x00671fe0: nop 
    func_0066be60();  // 66be60                                 // 0x00671fe4: jal 0x66be60
    /* nop */                                                   // 0x00671fe8: nop 
    goto label_0x672088;                                        // 0x00671fec: b 0x672088
    v0 = 2;                                                     // 0x00671ff0: addiu $v0, $zero, 2
label_0x671ff4:
    v1 = 0x49 << 16;                                            // 0x00671ff4: lui $v1, 0x49
    a0 = a1 << 2;                                               // 0x00671ff8: sll $a0, $a1, 2
    v1 = 0x00491268;  // v1 + 0x1268                            // 0x00671ffc: addiu $v1, $v1, 0x1268
    v1 = v1 + a0;                                               // 0x00672000: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00672004: lw $v1, 0($v1)
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x00672008: sltu $at, $v0, $v1
    if (at == 0) goto label_0x672084;                           // 0x0067200c: beqz $at, 0x672084
    /* nop */                                                   // 0x00672010: nop 
    func_0066be60();  // 66be60                                 // 0x00672014: jal 0x66be60
    /* nop */                                                   // 0x00672018: nop 
    goto label_0x672088;                                        // 0x0067201c: b 0x672088
    v0 = 2;                                                     // 0x00672020: addiu $v0, $zero, 2
label_0x672024:
    v1 = 0x49 << 16;                                            // 0x00672024: lui $v1, 0x49
    a0 = a1 << 2;                                               // 0x00672028: sll $a0, $a1, 2
    v1 = 0x00491268;  // v1 + 0x1268                            // 0x0067202c: addiu $v1, $v1, 0x1268
    v1 = v1 + a0;                                               // 0x00672030: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00672034: lw $v1, 0($v1)
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x00672038: sltu $at, $v0, $v1
    if (at != 0) goto label_0x672084;                           // 0x0067203c: bnez $at, 0x672084
    /* nop */                                                   // 0x00672040: nop 
    func_0066be60();  // 66be60                                 // 0x00672044: jal 0x66be60
    /* nop */                                                   // 0x00672048: nop 
    goto label_0x672088;                                        // 0x0067204c: b 0x672088
    v0 = 2;                                                     // 0x00672050: addiu $v0, $zero, 2
label_0x672054:
    v1 = 0x49 << 16;                                            // 0x00672054: lui $v1, 0x49
    a0 = a1 << 2;                                               // 0x00672058: sll $a0, $a1, 2
    v1 = 0x00491268;  // v1 + 0x1268                            // 0x0067205c: addiu $v1, $v1, 0x1268
    v1 = v1 + a0;                                               // 0x00672060: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00672064: lw $v1, 0($v1)
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x00672068: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x672084;                           // 0x0067206c: bnez $v0, 0x672084
    /* nop */                                                   // 0x00672070: nop 
    func_0066be60();  // 66be60                                 // 0x00672074: jal 0x66be60
    /* nop */                                                   // 0x00672078: nop 
    goto label_0x672088;                                        // 0x0067207c: b 0x672088
    v0 = 2;                                                     // 0x00672080: addiu $v0, $zero, 2
label_0x672084:
    v0 = 0;                                                     // 0x00672084: move $v0, $zero
label_0x672088:
    ra = *(int64_t*)(sp);                                       // 0x00672088: ld $ra, 0($sp)
    return;                                                     // 0x0067208c: jr $ra
    sp = sp + 0x10;                                             // 0x00672090: addiu $sp, $sp, 0x10
}