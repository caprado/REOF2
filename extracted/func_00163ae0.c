void func_00163ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00163ae0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00163ae4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00163ae8: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00163aec: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00163af0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00163af4: sd $ra, 0x18($sp)
    func_0012b2d0();  // 12b2d0                                 // 0x00163af8: jal 0x12b2d0
    s2 = 0;                                                     // 0x00163afc: move $s2, $zero
    s0 = v0;                                                    // 0x00163b00: move $s0, $v0
    v0 = 1;                                                     // 0x00163b04: addiu $v0, $zero, 1
    if (s0 != v0) { v0 = s2; goto label_0x163b30; }             // 0x00163b08: bnel $s0, $v0, 0x163b30
    /* (delay slot executed only when the branch above is taken) */  // 0x00163b0c: move $v0, $s2
    func_00163b48();  // 163b48                                 // 0x00163b10: jal 0x163b48
    /* nop */                                                   // 0x00163b14: nop 
    if (v0 == s0) goto label_0x163b2c;                          // 0x00163b18: beq $v0, $s0, 0x163b2c
    a0 = s1;                                                    // 0x00163b1c: move $a0, $s1
    func_00163cf8();  // 163cf8                                 // 0x00163b20: jal 0x163cf8
    /* nop */                                                   // 0x00163b24: nop 
    s2 = v0;                                                    // 0x00163b28: move $s2, $v0
label_0x163b2c:
    v0 = s2;                                                    // 0x00163b2c: move $v0, $s2
label_0x163b30:
    s0 = *(int64_t*)(sp);                                       // 0x00163b30: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00163b34: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00163b38: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00163b3c: ld $ra, 0x18($sp)
    return;                                                     // 0x00163b40: jr $ra
    sp = sp + 0x20;                                             // 0x00163b44: addiu $sp, $sp, 0x20
}