/** @category game/state @status complete @author caprado */
void func_00671590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 4);                                 // 0x00671590: lw $a2, 4($a0)
    v1 = 0x49 << 16;                                            // 0x00671594: lui $v1, 0x49
    a1 = *(int32_t*)(a0);                                       // 0x00671598: lw $a1, 0($a0)
    v1 = 0x0049021a;  // v1 + 0x21a                             // 0x0067159c: addiu $v1, $v1, 0x21a
    v0 = 0;                                                     // 0x006715a0: move $v0, $zero
    a0 = 1;                                                     // 0x006715a4: addiu $a0, $zero, 1
    a0 = a0 << a2;                                              // 0x006715a8: sllv $a0, $a0, $a2
    a2 = a0 & 0xffff;                                           // 0x006715ac: andi $a2, $a0, 0xffff
    a0 = a1 << 1;                                               // 0x006715b0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006715b4: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006715b8: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x006715bc: addu $a0, $v1, $a0
    v1 = *(uint16_t*)(a0);                                      // 0x006715c0: lhu $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x006715c4: or $v1, $v1, $a2
    return;                                                     // 0x006715c8: jr $ra
    *(uint16_t*)(a0) = v1;                                      // 0x006715cc: sh $v1, 0($a0)
}