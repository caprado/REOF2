/** @category memory/allocation @status complete @author caprado */
void func_001a0fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x001a0fd0: lw $v0, 0($a0)
    v1 = a1 + -1;                                               // 0x001a0fd4: addiu $v1, $a1, -1
    at = (v1 < v0) ? 1 : 0;                                     // 0x001a0fd8: slt $at, $v1, $v0
    if (at == 0) goto label_0x1a0fec;                           // 0x001a0fdc: beqz $at, 0x1a0fec
    v0 = 0;                                                     // 0x001a0fe0: move $v0, $zero
    if (a1 != 0) goto label_0x1a0ff4;                           // 0x001a0fe4: bnez $a1, 0x1a0ff4
    /* nop */                                                   // 0x001a0fe8: nop 
label_0x1a0fec:
    goto label_0x1a1004;                                        // 0x001a0fec: b 0x1a1004
    /* nop */                                                   // 0x001a0ff0: nop 
label_0x1a0ff4:
    v0 = *(int32_t*)((a0) + 8);                                 // 0x001a0ff4: lw $v0, 8($a0)
    v1 = v1 << 4;                                               // 0x001a0ff8: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x001a0ffc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x001a1000: lw $v0, 0($v0)
label_0x1a1004:
    return;                                                     // 0x001a1004: jr $ra
}