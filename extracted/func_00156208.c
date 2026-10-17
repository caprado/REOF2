void func_00156208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00156208: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0015620c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00156210: move $s3, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x00156214: sd $s0, 0($sp)
    s0 = t0;                                                    // 0x00156218: move $s0, $t0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015621c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00156220: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00156224: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00156228: move $s2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0015622c: sd $ra, 0x20($sp)
    a0 = s2;                                                    // 0x00156230: move $a0, $s2
    func_00157a00();  // 157a00                                 // 0x00156234: jal 0x157a00
    *(uint32_t*)(s3) = 0;                                       // 0x00156238: sw $zero, 0($s3)
    a0 = s1 + 0x20;                                             // 0x0015623c: addiu $a0, $s1, 0x20
    v1 = v0;                                                    // 0x00156240: move $v1, $v0
    v0 = 2 << 16;                                               // 0x00156244: lui $v0, 2
    *(uint32_t*)(s0) = v1;                                      // 0x00156248: sw $v1, 0($s0)
    s0 = 0;                                                     // 0x0015624c: move $s0, $zero
    a1 = s2;                                                    // 0x00156250: move $a1, $s2
    a2 = s3;                                                    // 0x00156254: move $a2, $s3
    if (v1 == v0) goto label_0x1562b0;                          // 0x00156258: beq $v1, $v0, 0x1562b0
    a3 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0015625c: sltu $a3, $v0, $v1
    if (a3 != 0) goto label_0x156280;                           // 0x00156260: bnez $a3, 0x156280
    v0 = 4 << 16;                                               // 0x00156264: lui $v0, 4
    v0 = 1 << 16;                                               // 0x00156268: lui $v0, 1
    if (v1 == v0) goto label_0x156290;                          // 0x0015626c: beq $v1, $v0, 0x156290
    v0 = s0;                                                    // 0x00156270: move $v0, $s0
    goto label_0x1562dc;                                        // 0x00156274: b 0x1562dc
    s0 = *(int64_t*)(sp);                                       // 0x00156278: ld $s0, 0($sp)
    /* nop */                                                   // 0x0015627c: nop 
label_0x156280:
    if (v1 == v0) goto label_0x1562c0;                          // 0x00156280: beq $v1, $v0, 0x1562c0
    v0 = s0;                                                    // 0x00156284: move $v0, $s0
    goto label_0x1562dc;                                        // 0x00156288: b 0x1562dc
    s0 = *(int64_t*)(sp);                                       // 0x0015628c: ld $s0, 0($sp)
label_0x156290:
    a0 = s1 + 0x14;                                             // 0x00156290: addiu $a0, $s1, 0x14
    a1 = s2;                                                    // 0x00156294: move $a1, $s2
    a2 = s3;                                                    // 0x00156298: move $a2, $s3
    func_001562f8();  // 1562f8                                 // 0x0015629c: jal 0x1562f8
    s0 = 1;                                                     // 0x001562a0: addiu $s0, $zero, 1
    goto label_0x1562d8;                                        // 0x001562a4: b 0x1562d8
    v0 = s0;                                                    // 0x001562a8: move $v0, $s0
    /* nop */                                                   // 0x001562ac: nop 
label_0x1562b0:
    func_00156758();  // 156758                                 // 0x001562b0: jal 0x156758
    s0 = 1;                                                     // 0x001562b4: addiu $s0, $zero, 1
    goto label_0x1562d8;                                        // 0x001562b8: b 0x1562d8
    v0 = s0;                                                    // 0x001562bc: move $v0, $s0
label_0x1562c0:
    a3 = *(int32_t*)((s1) + 0x10);                              // 0x001562c0: lw $a3, 0x10($s1)
    a1 = s2;                                                    // 0x001562c4: move $a1, $s2
    a2 = s3;                                                    // 0x001562c8: move $a2, $s3
    func_00156d98();  // 156d98                                 // 0x001562cc: jal 0x156d98
    a0 = s1 + 0xa0;                                             // 0x001562d0: addiu $a0, $s1, 0xa0
    v0 = s0;                                                    // 0x001562d4: move $v0, $s0
label_0x1562d8:
    s0 = *(int64_t*)(sp);                                       // 0x001562d8: ld $s0, 0($sp)
label_0x1562dc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001562dc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001562e0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001562e4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001562e8: ld $ra, 0x20($sp)
    return;                                                     // 0x001562ec: jr $ra
    sp = sp + 0x30;                                             // 0x001562f0: addiu $sp, $sp, 0x30
}