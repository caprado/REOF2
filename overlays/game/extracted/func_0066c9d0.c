/** @category game/state @status complete @author caprado */
void func_0066c9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066c9d0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066c9d4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066c9d8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066c9dc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066c9e0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066c9e4: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x0066c9e8: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0066c9ec: sll $v1, $v1, 2
    at = 0x3b << 16;                                            // 0x0066c9f0: lui $at, 0x3b
    v1 = v0 + v1;                                               // 0x0066c9f4: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0066c9f8: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0066c9fc: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066ca00: addiu $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x0066ca04: sw $v0, 0($v1)
    v1 = g_003b31d3;  // Global at 0x003b31d3                   // 0x0066ca08: lbu $v1, 0x31d3($at)
    if (v1 != a1) goto label_0x66ca1c;                          // 0x0066ca0c: bne $v1, $a1, 0x66ca1c
    v0 = 1;                                                     // 0x0066ca10: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x66ca2c;                          // 0x0066ca14: beq $a0, $v0, 0x66ca2c
    /* nop */                                                   // 0x0066ca18: nop 
label_0x66ca1c:
    if (v1 == a1) goto label_0x66ca34;                          // 0x0066ca1c: beq $v1, $a1, 0x66ca34
    /* nop */                                                   // 0x0066ca20: nop 
    if (a0 != 0) goto label_0x66ca34;                           // 0x0066ca24: bnez $a0, 0x66ca34
    /* nop */                                                   // 0x0066ca28: nop 
label_0x66ca2c:
    goto label_0x66ca40;                                        // 0x0066ca2c: b 0x66ca40
    v0 = 0;                                                     // 0x0066ca30: move $v0, $zero
label_0x66ca34:
    func_0066be60();  // 66be60                                 // 0x0066ca34: jal 0x66be60
    /* nop */                                                   // 0x0066ca38: nop 
    v0 = 2;                                                     // 0x0066ca3c: addiu $v0, $zero, 2
label_0x66ca40:
    ra = *(int64_t*)(sp);                                       // 0x0066ca40: ld $ra, 0($sp)
    return;                                                     // 0x0066ca44: jr $ra
    sp = sp + 0x10;                                             // 0x0066ca48: addiu $sp, $sp, 0x10
}