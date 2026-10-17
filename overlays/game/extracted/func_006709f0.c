void func_006709f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006709f0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x006709f4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006709f8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006709fc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00670a00: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00670a04: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x00670a08: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x00670a0c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00670a10: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00670a14: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x00670a18: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00670a1c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x670a68;                           // 0x00670a20: beqz $a0, 0x670a68
    *(uint32_t*)(v1) = v0;                                      // 0x00670a24: sw $v0, 0($v1)
    v0 = (unsigned)a1 >> 5;                                     // 0x00670a28: srl $v0, $a1, 5
    v1 = a1 & 0x1f;                                             // 0x00670a2c: andi $v1, $a1, 0x1f
    a0 = v0 << 2;                                               // 0x00670a30: sll $a0, $v0, 2
    v0 = 0x49 << 16;                                            // 0x00670a34: lui $v0, 0x49
    v0 = 0x00490030;  // v0 + 0x30                              // 0x00670a38: addiu $v0, $v0, 0x30
    a0 = v0 + a0;                                               // 0x00670a3c: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x00670a40: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x00670a44: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x00670a48: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x00670a4c: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x670aac;                           // 0x00670a50: bnez $v0, 0x670aac
    v0 = 0;                                                     // 0x00670a54: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x00670a58: jal 0x66be60
    /* nop */                                                   // 0x00670a5c: nop 
    goto label_0x670aac;                                        // 0x00670a60: b 0x670aac
    v0 = 2;                                                     // 0x00670a64: addiu $v0, $zero, 2
label_0x670a68:
    v0 = (unsigned)a1 >> 5;                                     // 0x00670a68: srl $v0, $a1, 5
    v1 = a1 & 0x1f;                                             // 0x00670a6c: andi $v1, $a1, 0x1f
    a0 = v0 << 2;                                               // 0x00670a70: sll $a0, $v0, 2
    v0 = 0x49 << 16;                                            // 0x00670a74: lui $v0, 0x49
    v0 = 0x00490030;  // v0 + 0x30                              // 0x00670a78: addiu $v0, $v0, 0x30
    a0 = v0 + a0;                                               // 0x00670a7c: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x00670a80: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x00670a84: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x00670a88: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x00670a8c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x670aa8;                           // 0x00670a90: beqz $v0, 0x670aa8
    /* nop */                                                   // 0x00670a94: nop 
    func_0066be60();  // 66be60                                 // 0x00670a98: jal 0x66be60
    /* nop */                                                   // 0x00670a9c: nop 
    goto label_0x670aac;                                        // 0x00670aa0: b 0x670aac
    v0 = 2;                                                     // 0x00670aa4: addiu $v0, $zero, 2
label_0x670aa8:
    v0 = 0;                                                     // 0x00670aa8: move $v0, $zero
label_0x670aac:
    ra = *(int64_t*)(sp);                                       // 0x00670aac: ld $ra, 0($sp)
    return;                                                     // 0x00670ab0: jr $ra
    sp = sp + 0x10;                                             // 0x00670ab4: addiu $sp, $sp, 0x10
}